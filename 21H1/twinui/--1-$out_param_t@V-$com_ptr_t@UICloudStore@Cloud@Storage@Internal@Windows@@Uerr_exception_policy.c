/*
 * XREFs of ??1?$out_param_t@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QAE@XZ @ 0x1028D158
 * Callers:
 *     ?CreateCloudStoreDefault@details@wil@@YG?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@8@PAUIWebAccount@Credentials@Security@8@PBG@Z @ 0x1028E796 (-CreateCloudStoreDefault@details@wil@@YG-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 * Callees:
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QAEXPAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x10292FE5 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

int __thiscall wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 8) )
    return wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(*(_DWORD *)(this + 4));
  return result;
}
