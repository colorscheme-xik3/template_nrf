#include <zephyr/kernel.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/logging/log.h>

LOG_MODULE_REGISTER(main);

// 1. GET THE HARDWARE FROM THE ALIAS
// This looks for "led-status" in your app.overlay
#define STATUS_LED_NODE DT_ALIAS(led_status)

// 2. CHECK IF IT EXISTS
#if !DT_NODE_HAS_STATUS(STATUS_LED_NODE, okay)
#error "Unsupported board: led-status alias is not defined"
#endif

// 3. DEFINE THE STRUCTURE
static const struct gpio_dt_spec status_led = GPIO_DT_SPEC_GET(STATUS_LED_NODE, gpios);

int main(void)
{
    int ret;

    // 4. CONFIGURE THE PIN
    if (!gpio_is_ready_dt(&status_led)) {
        LOG_ERR("LED device not ready");
        return 0;
    }

    // Configure as Output
    ret = gpio_pin_configure_dt(&status_led, GPIO_OUTPUT_ACTIVE);
    if (ret < 0) {
        return 0;
    }

    LOG_INF("Template Running on nRF54L15...");

    // 5. MAIN LOOP
    while (1) {
        gpio_pin_toggle_dt(&status_led);
        k_sleep(K_MSEC(1000));
    }
    return 0;
}