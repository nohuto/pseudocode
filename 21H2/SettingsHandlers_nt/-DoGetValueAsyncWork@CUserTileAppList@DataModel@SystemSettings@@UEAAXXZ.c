/*
 * XREFs of ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18016EB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180035DC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800AA6A4 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1801FD3F0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CUserTileAppList *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdi
  DWORD dwindex[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v3 = RoInitialize(1LL);
  dwindex[1] = v3;
  if ( v3 >= 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
    *((_DWORD *)this + 56) = 0;
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 29);
    if ( !*((_BYTE *)this + 282) && *((_QWORD *)this + 32) )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 32, dwindex);
    if ( *((int *)this + 100) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract((HANDLE *)this + 30, L"Windows.Protocol");
      if ( !*((_BYTE *)this + 282) && *((_QWORD *)this + 32) )
        CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 32, dwindex);
      if ( *((int *)this + 100) >= 0 )
      {
        v4 = *((_QWORD *)this + 55);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v6,
          (const WCHAR *)L"ms-accountpictureprovider");
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, v6[0]);
      }
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 240, 2LL, 1LL);
      WinSqmSetDWORD(0LL, 8850LL, *((unsigned int *)this + 56));
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
