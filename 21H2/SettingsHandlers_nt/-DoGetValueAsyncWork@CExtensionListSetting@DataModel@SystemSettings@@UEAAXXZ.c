/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800AAF20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800AA6A4 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1801FD3F0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx
  DWORD dwindex; // [rsp+50h] [rbp+18h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 33);
    if ( !*((_BYTE *)this + 314) && *((_QWORD *)this + 36) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 36, &dwindex);
    if ( *((int *)this + 108) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (HANDLE *)this + 34,
        *(const WCHAR **)(*((_QWORD *)this + 11) + 24LL));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 272, 2LL, 1LL);
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
