/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB (-Unlock@CBaseMutex@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_Add@ABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QAEJABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@PAI@Z @ 0x69BDEB37 (--$_Add@ABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@-$CTSimpleArray@UPA.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 */

int __stdcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  LSTATUS v1; // eax
  int v2; // esi
  bool v3; // sf
  LSTATUS DWORD; // eax
  DWORD v5; // edi
  LSTATUS v6; // eax
  bool v7; // sf
  void **v8; // ebx
  int v9; // ecx
  HKEY v10; // eax
  HKEY v11; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-2D8h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-2D8h]
  unsigned int *v15; // [esp+4h] [ebp-2D4h]
  unsigned int *v16; // [esp+4h] [ebp-2D4h]
  HLOCAL hMem; // [esp+14h] [ebp-2C4h] BYREF
  void **v18; // [esp+18h] [ebp-2C0h]
  void **v19; // [esp+1Ch] [ebp-2BCh] BYREF
  __int16 v20[260]; // [esp+20h] [ebp-2B8h] BYREF
  int v21; // [esp+228h] [ebp-B0h]
  char v22; // [esp+22Ch] [ebp-ACh]
  int pvData; // [esp+230h] [ebp-A8h] BYREF
  void **v24; // [esp+234h] [ebp-A4h] BYREF
  DWORD pcchName; // [esp+238h] [ebp-A0h] BYREF
  HKEY phkResult; // [esp+23Ch] [ebp-9Ch] BYREF
  HKEY hkey; // [esp+240h] [ebp-98h] BYREF
  WCHAR pszName[72]; // [esp+244h] [ebp-94h] BYREF
  int v29; // [esp+2D4h] [ebp-4h]

  v18 = (void **)((char *)this + 12);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 12);
  phkResult = 0;
  v29 = 0;
  v1 = RegOpenCurrentUser(0x20019u, &phkResult);
  v2 = v1;
  v3 = v1 < 0;
  if ( v1 > 0 )
  {
    v2 = (unsigned __int16)v1 | 0x80070000;
    v3 = 1;
  }
  if ( !v3 )
  {
    v19 = &CPerUserGlobalMutex::`vftable';
    v21 = 0;
    v22 = 0;
    v20[0] = 0;
    LOBYTE(v29) = 1;
    v2 = CPerUserGlobalMutex::InitializeAndLock((HANDLE *)&v19, L"PkgInstallationStateStore", 0, 0xFFFFFFFF);
    if ( v2 >= 0 )
    {
      DWORD = SHRegGetDWORD(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                phkResult,
                (const WCHAR *)&stru_6987F3D8,
                &pvData,
                v13,
                v15);
      if ( DWORD < 0 )
      {
        v2 = DWORD != -2147024894 ? DWORD : 0;
      }
      else
      {
        v5 = 0;
        hkey = 0;
        LOBYTE(v29) = 2;
        v6 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        v2 = v6;
        v7 = v6 < 0;
        if ( v6 > 0 )
        {
          v2 = (unsigned __int16)v6 | 0x80070000;
          v7 = 1;
        }
        if ( v7 )
        {
          v2 = v2 != -2147024894 ? v2 : 0;
        }
        else
        {
          v8 = v18;
          pcchName = 65;
          do
          {
            if ( SHEnumKeyExW(hkey, v5, pszName, &pcchName) )
              break;
            v2 = SHRegGetDWORD(pszName, hkey, (const WCHAR *)&stru_69891CB0, &v24, v14, v16);
            if ( v2 >= 0 )
            {
              hMem = 0;
              v18 = 0;
              v2 = _AllocStringWorker<CTLocalAllocPolicy>(pszName, wcslen(pszName), 1, &hMem);
              if ( v2 >= 0 )
              {
                v18 = v24;
                v2 = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_Add<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION const &>(
                       v8,
                       v8,
                       &hMem,
                       v9);
                if ( v2 < 0 )
                  LocalFree(hMem);
              }
            }
            ++v5;
            pcchName = 65;
          }
          while ( v2 >= 0 );
          if ( v2 >= 0 )
            *((_DWORD *)this + 7) = pvData;
        }
        LOBYTE(v29) = 3;
        v10 = hkey;
        hkey = 0;
        if ( v10 )
          RegCloseKey(v10);
      }
    }
    LOBYTE(v29) = 4;
    CBaseMutex::Unlock((CBaseMutex *)v20);
  }
  v29 = 5;
  v11 = phkResult;
  phkResult = 0;
  if ( v11 )
    RegCloseKey(v11);
  return v2;
}
