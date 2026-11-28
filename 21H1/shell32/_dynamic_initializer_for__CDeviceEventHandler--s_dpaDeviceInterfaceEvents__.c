/*
 * XREFs of _dynamic_initializer_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x698A4070
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int dynamic_initializer_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__()
{
  return atexit(dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__);
}
