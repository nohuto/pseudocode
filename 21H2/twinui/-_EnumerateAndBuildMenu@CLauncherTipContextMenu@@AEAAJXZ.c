/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A6248
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x1802A707C (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013E0C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013EB58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z @ 0x18029C608 (--$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x18029CC98 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18029D998 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18029E394 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ActivitiesInShell@@@details@wil@@QEAAX_NW.c)
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ @ 0x18029E428 (-ShouldPowershellReplaceCmd@@YA_NXZ.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x18029F5CC (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x1802A5958 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  signed int Error; // edi
  __int64 v3; // r8
  void *v4; // rbx
  IShellItem *v5; // rbx
  __int64 v6; // rcx
  HMENU PopupMenu; // rax
  UINT_PTR v8; // r14
  __int64 v9; // rbx
  HMENU v10; // rax
  __int64 v11; // r8
  const WCHAR *v12; // r15
  signed int v13; // eax
  unsigned __int16 v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v18; // [rsp+50h] [rbp-B8h] BYREF
  IShellItem *v19; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem2 *v20; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v21[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  wchar_t *Source; // [rsp+90h] [rbp-78h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v30[3]; // [rsp+B0h] [rbp-58h] BYREF
  int v31; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-30h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Destination[264]; // [rsp+128h] [rbp+20h] BYREF
  wchar_t Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  *((_BYTE *)this + 337) = ShouldPowershellReplaceCmd() == 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowCommandPromptOnWinX) )
  {
    *((_BYTE *)this + 337) = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"DontUsePowerShellOnWinX",
              v21) >= 0 )
  {
    *((_BYTE *)this + 337) = v21[0] != 0;
  }
  if ( (char *)this + 338 <= (char *)this + 342 )
    memset_0((char *)this + 338, 0, (char *)this + 342 >= (char *)this + 338 ? 4 : 0);
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  Error = SHGetKnownFolderItem(
            &FOLDERID_LocalAppData,
            KF_FLAG_DEFAULT,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&psiParent);
  if ( Error >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
    if ( Error == -2147024894 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v19);
      if ( Error >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Error = SHCreateItemFromRelativeName(
                  v19,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v18);
        if ( Error >= 0 )
        {
          v4 = v18;
          Source = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
          v27 = -1LL;
          v28 = -1LL;
          Error = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v4 + 40LL))(
                    v4,
                    2147844096LL,
                    &Source);
          if ( Error >= 0 )
          {
            memset_0(Destination, 0, 0x208uLL);
            if ( wcscpy_s(Destination, 0x104uLL, Source) )
            {
              Error = -2147467259;
            }
            else
            {
              v5 = psiParent;
              v23 = 0LL;
              v24 = 0LL;
              v25 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
              v24 = -1LL;
              v25 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v5->lpVtbl->GetDisplayName)(
                        v5,
                        2147844096LL,
                        &v23);
              if ( Error >= 0 )
              {
                memset_0(Buffer, 0, 0x208uLL);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v23, L"Microsoft\\Windows\\WinX") <= 0
                  || (FileOp.pFrom = (PCZZWSTR)Destination,
                      FileOp.pTo = (PCZZWSTR)Buffer,
                      *(_OWORD *)&FileOp.hwnd = 0LL,
                      FileOp.wFunc = 2,
                      memset(&FileOp.fFlags, 0, 24),
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&ppv);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v31, ppv, 32);
      Error = v31;
      if ( v31 >= 0 )
      {
        v20 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v31, &v20) )
            break;
          if ( *((_QWORD *)this + 22) )
            CLauncherTipContextMenu::_AddSeparator(this);
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem *)v20);
          if ( Error < 0 )
            break;
          if ( *((_BYTE *)this + 314) )
          {
            Error = -2147467260;
            break;
          }
          Error = 0;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      }
      v6 = v33;
      v33 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      SafeRelease<IShellItemArray>(&v32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::GetImpl'::`2'::impl,
    0,
    v3);
  if ( Error >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    *((_QWORD *)this + 40) = PopupMenu;
    if ( PopupMenu )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_56;
    }
    v8 = *((_QWORD *)this + 22);
    if ( v8 )
    {
      do
      {
        v29 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v8 - 8);
        v9 = v29;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
        AppendMenuW(*((HMENU *)this + 40), *(_BYTE *)(v9 + 8) != 0 ? 0x800 : 0, v8, *(LPCWSTR *)(v9 + 16));
        if ( v8 == 2 )
        {
          v10 = CreatePopupMenu();
          *((_QWORD *)this + 41) = v10;
          Error = v10 ? 0 : ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            memset(v30, 0, sizeof(v30));
            v12 = 0LL;
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2AB2u,
                   v11,
                   (const unsigned __int16 **)&v22,
                   &v15[2]) )
            {
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v30,
                      (__int64)v22,
                      v15[2]);
              v12 = (const WCHAR *)v30[0];
              Error = v13;
            }
            if ( Error >= 0 )
              AppendMenuW(*((HMENU *)this + 40), 0x10u, *((unsigned int *)this + 82), v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        --v8;
      }
      while ( v8 );
      if ( ShouldPowershellReplaceCmd() )
      {
        LOBYTE(v15[0]) = *((_BYTE *)this + 337) == 0;
        LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>((unsigned __int8 *)v15);
      }
    }
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}
