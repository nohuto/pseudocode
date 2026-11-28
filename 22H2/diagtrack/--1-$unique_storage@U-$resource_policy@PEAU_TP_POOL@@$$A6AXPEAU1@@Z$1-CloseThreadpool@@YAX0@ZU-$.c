/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_TP_POOL@@$$A6AXPEAU1@@Z$1?CloseThreadpool@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180173F80
 * Callers:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012EDB8 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_POOL@@$$A6AXPEAU1@@Z$1?CloseThreadpool@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180173DD0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_POOL@@$$A6AXPEAU1@@Z$1-CloseThrea.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_POOL *,void (_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,_TP_POOL *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_POOL *,void (_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,_TP_POOL *,0,std::nullptr_t>>(
        _TP_POOL **a1)
{
  _TP_POOL *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CloseThreadpool(v1);
}
