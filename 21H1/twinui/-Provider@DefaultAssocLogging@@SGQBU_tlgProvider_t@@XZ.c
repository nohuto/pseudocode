/*
 * XREFs of ?Provider@DefaultAssocLogging@@SGQBU_tlgProvider_t@@XZ @ 0x103BE201
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 * Callees:
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z @ 0x103BE7E3 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QAEPAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__stdcall DefaultAssocLogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<DefaultAssocLogging>::get(_lambda_ed035603886674dee4c20ca01d0488b4_::_lambda_invoker_cdecl_)
                                         + 4);
}
