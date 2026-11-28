/*
 * XREFs of ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020AC48
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18020C6F0 (-_Destroy@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010D7C0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180141D50 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::DeferredWorkState::~DeferredWorkState(
        Microsoft::Diagnostics::FilterFunction::DeferredWorkState *this)
{
  void *v2; // rdx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((char **)this + 7);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 6,
    v2);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy((char *)this + 8);
}
