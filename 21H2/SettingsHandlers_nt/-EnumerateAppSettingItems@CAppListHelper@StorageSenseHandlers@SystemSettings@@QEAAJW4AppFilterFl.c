/*
 * XREFs of ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1801FD3F0
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800AAF20 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x18016EB70 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1801FDC20 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 *     _lambda_930a4918e12f765b95e202c8ef2d36d2_::_lambda_invoker_cdecl_ @ 0x1801FDCE0 (_lambda_930a4918e12f765b95e202c8ef2d36d2_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@DataModel@3@PEAUAppEnumNotification@23@@Z @ 0x1801FD848 (-EnumeratePackageApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAUIPackageInfo@.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1801FF308 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z @ 0x180202EB0 (--0CAppTileData@StorageSenseHandlers@SystemSettings@@QEAA@W4AppListType@12@PEAUIInspectable@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  signed int v7; // edi
  int v8; // r15d
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r13d
  char v15; // r15
  struct SystemSettings::DataModel::IPackageInfo *v16; // rbx
  struct SystemSettings::DataModel::IPackageInfo *v17; // rdi
  __int64 v18; // rbx
  void *v19; // rax
  struct SystemSettings::DataModel::IPackageInfo *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  HSTRING string; // [rsp+20h] [rbp-59h] BYREF
  __int64 v29; // [rsp+28h] [rbp-51h] BYREF
  __int64 v30; // [rsp+30h] [rbp-49h]
  struct SystemSettings::DataModel::IPackageInfo *v31; // [rsp+38h] [rbp-41h] BYREF
  __int64 v32; // [rsp+40h] [rbp-39h] BYREF
  __int128 v33; // [rsp+48h] [rbp-31h] BYREF
  __int64 v34; // [rsp+58h] [rbp-21h]
  _RTL_CRITICAL_SECTION *v35; // [rsp+60h] [rbp-19h]
  _BYTE v36[8]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v37; // [rsp+70h] [rbp-9h]
  __int128 *v38; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v39[10]; // [rsp+80h] [rbp+7h] BYREF
  __int128 *v40; // [rsp+E0h] [rbp+67h] BYREF
  char v41; // [rsp+E8h] [rbp+6Fh]
  char v42; // [rsp+F0h] [rbp+77h]
  __int128 **v43; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 232);
  v35 = (_RTL_CRITICAL_SECTION *)(a1 + 232);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 232));
  v39[1] = v6;
  *(_DWORD *)(a1 + 208) = a2;
  *(_DWORD *)(a1 + 212) = a3;
  v42 = 0;
  v29 = 0LL;
  v32 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 200) + 88LL))(
         *(_QWORD *)(a1 + 200),
         a2,
         &v32);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 200) + 72LL) + 72LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL),
           &v29);
  v8 = 0;
  LODWORD(v43) = 0;
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( v8 >= 2 )
        break;
      v10 = *(_QWORD *)(a1 + 216);
      if ( v8 )
      {
        if ( !v10 )
          break;
        v41 = 0;
        v10 = v29;
        v11 = *(_QWORD *)(a1 + 224);
      }
      else
      {
        v41 = 1;
        v11 = v32;
      }
      v30 = v11;
      v33 = 0LL;
      v34 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 **))(*(_QWORD *)v11 + 56LL))(v11, &v40);
      v12 = v33;
      v13 = (unsigned int)v40;
      if ( v7 >= 0 )
        v12 = (int)v40;
      LODWORD(v33) = v12;
      v14 = 0;
      if ( v7 >= 0 )
      {
        v15 = v41;
        while ( v14 < v13 )
        {
          v31 = 0LL;
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 v14,
                 &v31);
          if ( v7 >= 0 )
          {
            v16 = v31;
            WindowsDeleteString(string);
            string = 0LL;
            v7 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)v16 + 80LL))(
                   v16,
                   &string);
            if ( v7 >= 0 )
            {
              if ( v10
                && (*(int (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, string, v36) >= 0 )
              {
                WindowsGetStringRawBuffer(string, 0LL);
                v42 = 1;
              }
              else
              {
                DWORD1(v33) = 0;
                if ( !v15 )
                  DWORD1(v33) = 2;
                WindowsGetStringRawBuffer(string, 0LL);
                if ( *(_DWORD *)(a1 + 212) )
                {
                  v7 = SystemSettings::StorageSenseHandlers::CAppListHelper::EnumeratePackageApps(
                         (SystemSettings::StorageSenseHandlers::CAppListHelper *)a1,
                         v31,
                         (struct SystemSettings::StorageSenseHandlers::AppEnumNotification *)&v33);
                }
                else
                {
                  v17 = v31;
                  v18 = 0LL;
                  v37 = 0LL;
                  v19 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
                  if ( v19 )
                  {
                    v18 = SystemSettings::StorageSenseHandlers::CAppTileData::CAppTileData(v19, 0LL, v17);
                    v37 = v18;
                    v9 = v18;
                  }
                  v7 = v9 == 0 ? 0x8007000E : 0;
                  if ( v9 )
                  {
                    *((_QWORD *)&v33 + 1) = v18;
                    v38 = &v33;
                    v39[0] = &v38;
                    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
                      a1,
                      v39);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  v9 = 0LL;
                }
              }
            }
            v11 = v30;
          }
          WindowsDeleteString(string);
          string = 0LL;
          v20 = v31;
          if ( v31 )
          {
            v31 = 0LL;
            (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          ++v14;
          if ( v7 < 0 )
            break;
          v13 = (unsigned int)v40;
        }
        v8 = (int)v43;
      }
      LODWORD(v43) = ++v8;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      if ( v42 )
      {
        v33 = 0LL;
        v34 = 0LL;
        DWORD1(v33) = 1;
        v40 = &v33;
        v43 = &v40;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
          a1,
          &v43);
      }
      v21 = *(_QWORD *)(a1 + 224);
      v22 = v32;
      if ( v21 != v32 )
      {
        if ( v32 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
          v21 = *(_QWORD *)(a1 + 224);
        }
        *(_QWORD *)(a1 + 224) = v22;
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v23 = *(_QWORD *)(a1 + 216);
      v24 = v29;
      if ( v23 != v29 )
      {
        if ( v29 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
          v23 = *(_QWORD *)(a1 + 216);
        }
        *(_QWORD *)(a1 + 216) = v24;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      if ( !*(_BYTE *)(a1 + 272) )
      {
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
          (char *)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
          a1 + 168);
        *(_BYTE *)(a1 + 272) = 1;
      }
    }
    v6 = v35;
  }
  v25 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( v6 )
    LeaveCriticalSection(v6);
  return (unsigned int)v7;
}
