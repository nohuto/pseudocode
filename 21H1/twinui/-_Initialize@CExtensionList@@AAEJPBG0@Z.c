/*
 * XREFs of ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0
 * Callers:
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z @ 0x100D4B49 (--$-0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIExtensionCatalog@01@@Z @ 0x101A7E4D (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 *     ?CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@ABU_GUID@@PAPAX@Z @ 0x103DB2BA (-CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensi.c)
 *     ?CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x103DB326 (-CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QAEJXZ @ 0x103DC587 (-TryLock@CExtensionStateLock@@QAEJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z @ 0x103DCAC8 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC (-_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ @ 0x103DD9B3 (-_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ.c)
 */

int __thiscall CExtensionList::_Initialize(CExtensionList *this, WCHAR *sourceString, const unsigned __int16 *a3)
{
  WCHAR *v3; // ebx
  int Instance; // edi
  HSTRING v6; // esi
  const WCHAR *v7; // esi
  int v8; // edi
  int v9; // eax
  int v10; // ebx
  HSTRING v11; // edi
  int v12; // esi
  int v13; // ecx
  int v14; // esi
  const unsigned __int16 *v15; // ecx
  WCHAR *MutexW; // esi
  unsigned int *v17; // ebx
  unsigned int v18; // esi
  HSTRING v19; // edi
  struct Windows::Foundation::IExtensionRegistration *v20; // ecx
  int v21; // ecx
  const struct _GUID *v23; // [esp+18h] [ebp-90h]
  const struct _GUID *v24; // [esp+18h] [ebp-90h]
  void **v25; // [esp+1Ch] [ebp-8Ch]
  void **v26; // [esp+1Ch] [ebp-8Ch]
  char v27; // [esp+27h] [ebp-81h] BYREF
  int v28; // [esp+28h] [ebp-80h] BYREF
  int v29; // [esp+2Ch] [ebp-7Ch] BYREF
  PCWSTR v30; // [esp+30h] [ebp-78h] BYREF
  int v31; // [esp+34h] [ebp-74h] BYREF
  PCWSTR v32; // [esp+38h] [ebp-70h] BYREF
  unsigned int *v33; // [esp+3Ch] [ebp-6Ch]
  int v34; // [esp+40h] [ebp-68h]
  HSTRING string; // [esp+44h] [ebp-64h] BYREF
  unsigned int v36; // [esp+48h] [ebp-60h]
  int v37; // [esp+4Ch] [ebp-5Ch]
  int v38; // [esp+50h] [ebp-58h]
  HSTRING v39[6]; // [esp+5Ch] [ebp-4Ch] BYREF
  HSTRING v40; // [esp+74h] [ebp-34h] BYREF
  HSTRING v41; // [esp+8Ch] [ebp-1Ch] BYREF

  v3 = sourceString;
  v32 = (PCWSTR)a3;
  v30 = sourceString;
  v33 = (unsigned int *)((char *)this + 20);
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)this + 5);
  Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_DWORD *)this + 10,
               (unsigned __int16 *)sourceString,
               0xFFFFFFFF);
  if ( Instance >= 0 )
  {
    Instance = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)((char *)this + 52));
    if ( Instance >= 0 )
    {
      Instance = _GetRegKeyLastWriteTime(
                   (int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                   HKEY_CURRENT_USER,
                   (size_t *)this,
                   *((_DWORD *)this + 10),
                   1,
                   (PFILETIME)((char *)this + 60));
      if ( Instance >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v31 = 0;
        Windows::Internal::StringReference::StringReference(&v40, L"Windows.Foundation.ExtensionCatalog");
        v6 = v40;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        Instance = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(
                     &v31,
                     (int)v6,
                     (int)sourceString);
        if ( Instance >= 0 )
        {
          v29 = 0;
          v7 = v32;
          if ( v32 )
          {
            v10 = v31;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
            Windows::Internal::StringReference::_ConstructorHelper(&v41, v7);
            v11 = v41;
            Windows::Internal::StringReference::_ConstructorHelper(v39, v30);
            v9 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING, int *))(*(_DWORD *)v10 + 28))(
                   *(_DWORD *)(*(_DWORD *)v10 + 28),
                   v10,
                   v39[0],
                   v11,
                   &v29);
            v3 = (WCHAR *)v30;
          }
          else
          {
            v8 = v31;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
            Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
            v9 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   string,
                   &v29);
          }
          Instance = v9;
          if ( v9 >= 0 )
          {
            v27 = 0;
            string = 0;
            v36 = 0;
            v37 = 0;
            v38 = 0;
            if ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v29 + 28))(
                   *(_DWORD *)(*(_DWORD *)v29 + 28),
                   v29,
                   &v27) >= 0 )
            {
              do
              {
                if ( !v27 )
                  break;
                v28 = 0;
                v12 = v29;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
                if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 24))(
                       *(_DWORD *)(*(_DWORD *)v12 + 24),
                       v12,
                       &v28) >= 0 )
                  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
                    (unsigned int *)&string,
                    (unsigned int *)v3,
                    &v28,
                    v13);
                v14 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v29 + 32))(
                        *(_DWORD *)(*(_DWORD *)v29 + 32),
                        v29,
                        &v27);
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
              }
              while ( v14 >= 0 );
            }
            v30 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
            Windows::Internal::StringReference::_ConstructorHelper(v39, v3);
            Instance = CExtensionStateManager::CreateInstance(v39[0], v15, (HSTRING)&v30, v23, v25);
            if ( Instance >= 0 )
            {
              MutexW = (WCHAR *)CreateMutexW(0, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v32 = MutexW;
              Instance = CExtensionStateLock::TryLock((HANDLE *)&v32);
              v34 = Instance;
              if ( Instance >= 0 )
              {
                v17 = 0;
                if ( v36 )
                {
                  v18 = v36;
                  v19 = string;
                  do
                  {
                    v28 = 0;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
                    if ( CExtensionListItem::CreateInstance(
                           (struct IExtensionStateManager *)v30,
                           *((struct Windows::Foundation::IExtensionRegistration **)v19 + (_DWORD)v17),
                           v20,
                           (struct IExtensionStateManager *)&v28,
                           v24,
                           v26) >= 0 )
                      CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
                        v33,
                        v17,
                        &v28,
                        v21);
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
                    v17 = (unsigned int *)((char *)v17 + 1);
                  }
                  while ( (unsigned int)v17 < v18 );
                  MutexW = (WCHAR *)v32;
                  Instance = v34;
                }
              }
              if ( MutexW )
              {
                ReleaseMutex(MutexW);
                CloseHandle(MutexW);
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
            CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&string);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
      }
    }
  }
  return Instance;
}
