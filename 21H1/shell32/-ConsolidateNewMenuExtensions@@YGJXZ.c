/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2___::Run @ 0x699A3CF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_99bf768e31ae25134126d989433fadc2___--Run.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@2@PAKKH@Z @ 0x6990E25D (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69923530 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69B8F318 (-_MakeRoomAt@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE (-Append@CMultiSzBuilderW@@QAEJPBG@Z.c)
 *     ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2 (-_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __stdcall ConsolidateNewMenuExtensions()
{
  int LastErrorFailHr; // ebx
  HANDLE v1; // eax
  int v2; // esi
  HANDLE v3; // eax
  unsigned int v4; // ebx
  int v5; // edi
  char **v6; // edx
  unsigned int v7; // kr00_4
  int v8; // ecx
  unsigned int v9; // edi
  const WCHAR **v10; // eax
  int v11; // edi
  DWORD v12; // edi
  HKEY *v13; // eax
  void *v14; // eax
  BYTE *v15; // eax
  int v17; // [esp-Ch] [ebp-2A4h]
  int v18; // [esp-8h] [ebp-2A0h]
  int v19; // [esp-4h] [ebp-29Ch]
  wil::details *v20; // [esp+0h] [ebp-298h]
  char *v21; // [esp+4h] [ebp-294h]
  const char *v22; // [esp+8h] [ebp-290h]
  void (__stdcall *v23)(HANDLE, void *); // [esp+14h] [ebp-284h] BYREF
  void (__stdcall *v24)(HANDLE, void *); // [esp+18h] [ebp-280h] BYREF
  void (__stdcall *v25)(HANDLE, void *); // [esp+1Ch] [ebp-27Ch] BYREF
  void (__stdcall *v26)(HANDLE, void *); // [esp+20h] [ebp-278h] BYREF
  LSTATUS (__stdcall *v27)(HKEY); // [esp+24h] [ebp-274h] BYREF
  void (__stdcall *v28)(LPVOID); // [esp+28h] [ebp-270h] BYREF
  unsigned int v29; // [esp+2Ch] [ebp-26Ch] BYREF
  LPCWCH v30; // [esp+30h] [ebp-268h] BYREF
  HANDLE v31; // [esp+34h] [ebp-264h] BYREF
  DWORD v32; // [esp+38h] [ebp-260h] BYREF
  int v33; // [esp+3Ch] [ebp-25Ch] BYREF
  HANDLE v34; // [esp+40h] [ebp-258h] BYREF
  int v35; // [esp+44h] [ebp-254h] BYREF
  int v36; // [esp+48h] [ebp-250h] BYREF
  DWORD v37; // [esp+4Ch] [ebp-24Ch] BYREF
  HKEY v38; // [esp+50h] [ebp-248h] BYREF
  const WCHAR *v39; // [esp+54h] [ebp-244h] BYREF
  BYTE Data[4]; // [esp+58h] [ebp-240h] BYREF
  int v41; // [esp+5Ch] [ebp-23Ch]
  DWORD dwDisposition; // [esp+60h] [ebp-238h] BYREF
  BYTE *lpData; // [esp+64h] [ebp-234h] BYREF
  int v44; // [esp+68h] [ebp-230h]
  int v45; // [esp+6Ch] [ebp-22Ch]
  int v46; // [esp+70h] [ebp-228h] BYREF
  unsigned int v47; // [esp+74h] [ebp-224h]
  int v48; // [esp+78h] [ebp-220h]
  int v49; // [esp+7Ch] [ebp-21Ch]
  const WCHAR *v50; // [esp+80h] [ebp-218h] BYREF
  HKEY hKey; // [esp+84h] [ebp-214h] BYREF
  WCHAR Name[262]; // [esp+88h] [ebp-210h] BYREF
  int v53; // [esp+294h] [ebp-4h]
  void *retaddr; // [esp+29Ch] [ebp+4h]

  LastErrorFailHr = 0;
  v31 = 0;
  v53 = 0;
  v1 = OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex");
  if ( v1 )
    wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v31,
      (int)v1);
  else
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)LastErrorFailHr,
      (unsigned int)v20,
      v21,
      (int)v22);
    goto LABEL_52;
  }
  v2 = 0;
  v33 = 0;
  LOBYTE(v53) = 1;
  v3 = OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent");
  if ( v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v33,
      (int)v3);
    v2 = v33;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)LastErrorFailHr,
      (unsigned int)v20,
      v21,
      (int)v22);
    v2 = v33;
    goto LABEL_50;
  }
  if ( !v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v20,
      (unsigned int)v21,
      v22);
    __debugbreak();
  }
  v4 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  lpData = 0;
  v44 = 0;
  v45 = 0;
  LOBYTE(v53) = 4;
  v32 = 0;
  if ( !RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0xFFu) )
  {
    v5 = 0;
    do
    {
      if ( _HasShellNew(0, (HKEY *)v20, (struct NEWOBJECTINFO *)v21) )
      {
        if ( !Name[0] )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        if ( v4 )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(v46 + 4 * v5), -1, Name, -1, 1) != 2 )
          {
            if ( ++v5 >= v4 )
              goto LABEL_20;
          }
        }
        else
        {
LABEL_20:
          v50 = 0;
          LOBYTE(v53) = 5;
          v6 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v50);
          v7 = wcslen(Name);
          LastErrorFailHr = _AllocStringWorker<CTCoAllocPolicy>(Name, v7, v7, v6);
          if ( LastErrorFailHr < 0
            || (v39 = v50,
                v30 = v50,
                CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                  &v46,
                  v8,
                  &v30,
                  &v29),
                v9 = v29,
                LastErrorFailHr = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                                    &v46,
                                    v29),
                LastErrorFailHr < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
              (void *)LastErrorFailHr,
              (unsigned int)v20,
              v21,
              (int)v22);
            LOBYTE(v53) = 4;
            if ( v50 )
            {
              v39 = v50;
              v28 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v39);
            }
            goto LABEL_35;
          }
          v10 = (const WCHAR **)(v46 + 4 * v9);
          if ( v10 )
            *v10 = v39;
          LOBYTE(v53) = 4;
          v4 = v47;
        }
        v5 = 0;
      }
      ++v32;
    }
    while ( !RegEnumKeyW(HKEY_CLASSES_ROOT, v32, Name, 0xFFu) );
  }
  v11 = 0;
  if ( v4 )
  {
    while ( 1 )
    {
      LastErrorFailHr = CMultiSzBuilderW::Append(
                          (CMultiSzBuilderW *)&lpData,
                          *(const unsigned __int16 **)(v46 + 4 * v11));
      if ( LastErrorFailHr < 0 )
        break;
      if ( ++v11 >= v47 )
        goto LABEL_30;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      (void *)LastErrorFailHr,
      (unsigned int)v20,
      v21,
      (int)v22);
LABEL_35:
    v2 = v33;
    goto LABEL_49;
  }
LABEL_30:
  wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
    &v31,
    &v32,
    v17,
    v18,
    v19);
  v12 = v32;
  if ( v32 )
  {
    SHDeleteKeyW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
    hKey = 0;
    LOBYTE(v53) = 7;
    v13 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v14 = (void *)RegCreateKeyExW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
                    0,
                    0,
                    0,
                    0x20006u,
                    0,
                    v13,
                    &dwDisposition);
    if ( !v14 )
    {
      if ( dwDisposition != 1 )
      {
        LastErrorFailHr = -2147024713;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          (void *)0x800700B7,
          (unsigned int)v20,
          v21,
          (int)v22);
LABEL_44:
        v2 = v33;
        v12 = v32;
LABEL_45:
        LOBYTE(v53) = 6;
        if ( hKey )
        {
          v38 = hKey;
          v27 = RegCloseKey;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v38);
        }
        goto LABEL_47;
      }
      v15 = lpData;
      if ( !lpData )
        v15 = (BYTE *)&pszSubIdList;
      LastErrorFailHr = 0;
      v14 = (void *)RegSetValueExW(hKey, L"Classes", 0, 7u, v15, 2 * v44 + 2);
      if ( !v14 )
      {
        *(_DWORD *)Data = 8;
        v41 = 393216;
        v14 = (void *)RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
        if ( !v14 )
          goto LABEL_45;
      }
    }
    LastErrorFailHr = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
                        v14,
                        (unsigned int)v20,
                        v21,
                        (unsigned int)v22);
    goto LABEL_44;
  }
  LastErrorFailHr = -2147023436;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
    (void *)0x800705B4,
    (unsigned int)v20,
    v21,
    (int)v22);
  v2 = v33;
  v12 = v32;
LABEL_47:
  LOBYTE(v53) = 4;
  if ( v12 )
  {
    v37 = v12;
    v26 = wil::details::ReleaseMutex;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v37);
  }
LABEL_49:
  LOBYTE(v53) = 8;
  CoTaskMemFree(lpData);
  LOBYTE(v53) = 9;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)&v46);
  LOBYTE(v53) = 10;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v46);
  LOBYTE(v53) = 1;
  v36 = v2;
  v25 = wil::details::SetEvent;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v36);
LABEL_50:
  LOBYTE(v53) = 0;
  if ( v2 )
  {
    v35 = v2;
    v24 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v35);
  }
LABEL_52:
  v53 = -1;
  if ( v31 )
  {
    v34 = v31;
    v23 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v34);
  }
  return LastErrorFailHr;
}
