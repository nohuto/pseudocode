/*
 * XREFs of ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QAEXPAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x10292FE5
 * Callers:
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QAE@XZ @ 0x1028D158 (--1-$out_param_t@V-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy.c)
 *     ?CreateCloudStoreDefault@details@wil@@YG?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@8@PAUIWebAccount@Credentials@Security@8@PBG@Z @ 0x1028E796 (-CreateCloudStoreDefault@details@wil@@YG-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QAEABV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x102A0559 (-get_cloud_store@shared_cloud_store_state@details@wil@@QAEABV-$com_ptr_t@UICloudStore@Cloud@Stor.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(
        int *this,
        int a2)
{
  int v2; // edx
  int result; // eax

  v2 = *this;
  result = a2;
  *this = a2;
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return result;
}
