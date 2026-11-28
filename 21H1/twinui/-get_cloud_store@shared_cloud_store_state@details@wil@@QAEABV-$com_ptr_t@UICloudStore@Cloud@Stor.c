/*
 * XREFs of ?get_cloud_store@shared_cloud_store_state@details@wil@@QAEABV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x102A0559
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@ABVcloud_store_subscription_parameters@1@PBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6GXAAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x102972E4 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AAE-AV-$un.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?CreateCloudStoreDefault@details@wil@@YG?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@8@PAUIWebAccount@Credentials@Security@8@PBG@Z @ 0x1028E796 (-CreateCloudStoreDefault@details@wil@@YG-AV-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windo.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QAEXPAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x10292FE5 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

int *__thiscall wil::details::shared_cloud_store_state::get_cloud_store(int *this)
{
  int *v2; // edi
  const WCHAR *v3; // eax
  const unsigned __int16 *CloudStoreDefault; // eax
  int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  void (__stdcall *v8)(PSRWLOCK); // [esp+8h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v2 = this + 10;
  if ( !this[10] )
  {
    v3 = (const WCHAR *)(this + 3);
    if ( (unsigned int)this[8] >= 8 )
      v3 = *(const WCHAR **)v3;
    CloudStoreDefault = wil::details::CreateCloudStoreDefault(
                          (const unsigned __int16 *)&v9,
                          *this,
                          this[1],
                          this[2],
                          v3);
    v5 = *(_DWORD *)CloudStoreDefault;
    *(_DWORD *)CloudStoreDefault = 0;
    v10 = v5;
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v9);
    v6 = (RTL_SRWLOCK *)(this + 9);
    AcquireSRWLockExclusive(v6);
    if ( !*v2 )
    {
      v10 = 0;
      wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v2, v5);
    }
    if ( v6 )
    {
      v9 = v6;
      v8 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v10);
  }
  return v2;
}
