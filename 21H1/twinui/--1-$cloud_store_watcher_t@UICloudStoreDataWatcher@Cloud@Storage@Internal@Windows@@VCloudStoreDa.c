/*
 * XREFs of ??1?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QAE@XZ @ 0x1029853E
 * Callers:
 *     ??1?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@QAE@XZ @ 0x102987F0 (--1-$unique_ptr@$$CBV-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Wind.c)
 *     ??1AppCustomizedMenuMap@@QAE@XZ @ 0x10298A4D (--1AppCustomizedMenuMap@@QAE@XZ.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ @ 0x1029AE83 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

int __thiscall wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::~cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>(
        int *this)
{
  int v2; // ecx

  if ( *((_QWORD *)this + 1) )
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)*this + 28))(
      *(_DWORD *)(*(_DWORD *)*this + 28),
      *this,
      this[2],
      this[3]);
  v2 = this[1];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), this[1]);
  return wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(this);
}
