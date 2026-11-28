/*
 * XREFs of ?Provider@DisplayLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10402AD3
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QAEPAVDisplayLogging@@P6AXXZ@Z @ 0x10404CB8 (-get@-$static_lazy@VDisplayLogging@@@details@wil@@QAEPAVDisplayLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall DisplayLogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DisplayLogging>::get(_lambda_1c03640ce2737d5b6581ebbf274f9a30_::_lambda_invoker_cdecl_)
                                         + 4);
}
