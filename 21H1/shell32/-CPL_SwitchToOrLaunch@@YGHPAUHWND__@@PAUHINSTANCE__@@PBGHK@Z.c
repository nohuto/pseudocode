/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A
 * Callers:
 *     _CPL_Open@12 @ 0x69A7FAD2 (_CPL_Open@12.c)
 *     _Control_RunDLLAsUserW@16 @ 0x69A7FBC0 (_Control_RunDLLAsUserW@16.c)
 *     _Control_RunDLLNoFallback@16 @ 0x69A7FBE0 (_Control_RunDLLNoFallback@16.c)
 *     _Control_RunDLLW@16 @ 0x69A7FC00 (_Control_RunDLLW@16.c)
 * Callees:
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     _SHIsCurrentAppElevated@4 @ 0x698FAA79 (_SHIsCurrentAppElevated@4.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHIsCurrentThreadOnUserDesktop@0 @ 0x69A6702A (_SHIsCurrentThreadOnUserDesktop@0.c)
 *     ?CPL_Identify@@YGHPAUCPLAPPLETID@@PBUCPLEXECINFO@@PAUHWND__@@@Z @ 0x69A7E7A7 (-CPL_Identify@@YGHPAUCPLAPPLETID@@PBUCPLEXECINFO@@PAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YGHPBGHH@Z @ 0x69A7E8C8 (-CPL_RelaunchOppositeArchitecture@@YGHPBGHH@Z.c)
 *     ?CPL_RemoveWindowProps@@YGXPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7EA81 (-CPL_RemoveWindowProps@@YGXPAUHWND__@@PAUCPLAPPLETID@@@Z.c)
 *     ?CPL_SetWindowProps@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7EAB0 (-CPL_SetWindowProps@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YGXPAUCPLAPPLETID@@@Z @ 0x69A7EF1C (-CPL_UnIdentify@@YGXPAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YGKPBG@Z @ 0x69A7EF55 (-GetModuleTargetArchitecture@@YGKPBG@Z.c)
 *     ?GetOppositeArchitecture@@YGKXZ @ 0x69A7F006 (-GetOppositeArchitecture@@YGKXZ.c)
 *     ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F (-LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z.c)
 *     ?_CheckIfControlPanelAppletDisabled@@YGHPAUHWND__@@@Z @ 0x69A7F225 (-_CheckIfControlPanelAppletDisabled@@YGHPAUHWND__@@@Z.c)
 *     ?_GetRunLevelForCPL@@YG?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z @ 0x69A7F339 (-_GetRunLevelForCPL@@YG-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D (-_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YGXPAUCPLMODULE@@@Z @ 0x69A7F67B (-_ResetWindowsVersionOnProcessBlock@@YGXPAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z @ 0x69A7F6C8 (-_SetIconToCPLStubWindow@@YGHPAUHWND__@@PAUCPLMODULE@@PAUCPLITEM@@PBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z @ 0x69A7F7E5 (-_SwitchToControlPanelWindowAlreadyShowing@@YGHPAUHWND__@@PAUCPLAPPLETID@@@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z @ 0x69A7F87E (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z.c)
 *     _CPL_ParseCommandLine@32 @ 0x69C0E342 (_CPL_ParseCommandLine@32.c)
 *     _SHInitLUAVirtualizationFromActCtx@4 @ 0x69CB9ACB (_SHInitLUAVirtualizationFromActCtx@4.c)
 */

int __userpurge CPL_SwitchToOrLaunch@<eax>(
        struct CPLAPPLETID *a1@<ecx>,
        HWND a2,
        HWND a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int a6)
{
  int v8; // ecx
  int v9; // edi
  const WCHAR *FileNameW; // esi
  unsigned int ModuleTargetArchitecture; // esi
  bool v12; // zf
  unsigned __int16 *v13; // esi
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  HWND v15; // esi
  const WCHAR *v16; // eax
  HLOCAL v17; // edi
  SIZE_T v18; // [esp-4h] [ebp-86Ch]
  HWND v19; // [esp+0h] [ebp-868h]
  int v20; // [esp+0h] [ebp-868h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-868h]
  int *v22; // [esp+4h] [ebp-864h]
  HWND v23; // [esp+4h] [ebp-864h]
  struct CPLAPPLETID *v24; // [esp+4h] [ebp-864h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-864h]
  const unsigned __int16 *v26; // [esp+4h] [ebp-864h]
  int i; // [esp+Ch] [ebp-85Ch] BYREF
  unsigned __int16 *v28; // [esp+10h] [ebp-858h]
  HWND ItemPtr; // [esp+14h] [ebp-854h]
  HLOCAL hMem; // [esp+18h] [ebp-850h] BYREF
  int cbMultiByte; // [esp+1Ch] [ebp-84Ch]
  HWND v32; // [esp+20h] [ebp-848h]
  HRESULT v33; // [esp+24h] [ebp-844h]
  HICON v34; // [esp+28h] [ebp-840h] BYREF
  _BYTE v35[520]; // [esp+2Ch] [ebp-83Ch] BYREF
  _BYTE v36[520]; // [esp+234h] [ebp-634h] BYREF
  LPCWCH lpWideCharStr[2]; // [esp+43Ch] [ebp-42Ch] BYREF
  HANDLE v38[2]; // [esp+444h] [ebp-424h] BYREF
  int v39; // [esp+44Ch] [ebp-41Ch]
  WCHAR pszMenu[260]; // [esp+450h] [ebp-418h] BYREF
  WCHAR Filename[262]; // [esp+658h] [ebp-210h] BYREF

  v32 = a2;
  ItemPtr = 0;
  v28 = 0;
  cbMultiByte = 0;
  if ( _CheckIfControlPanelAppletDisabled(v19) )
    return 0;
  v33 = SHCoInitialize();
  CPL_ParseCommandLine(v35, &v34, v36, v8, lpWideCharStr, a2, 0);
  i = 0;
  v9 = _VerifyAndLaunchControlPanelAppletIfLegacy(a3, (struct CPLEXECINFO *)&i, v20, v22);
  hMem = (HLOCAL)v9;
  if ( i )
  {
    if ( !GetModuleFileNameW(0, Filename, 0x104u) )
    {
      v9 = 0;
      goto LABEL_56;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
    {
      if ( !StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") )
        cbMultiByte = 1;
    }
    else
    {
      v28 = (unsigned __int16 *)1;
    }
    if ( ((unsigned __int8)a4 & 4) != 0 )
    {
      ModuleTargetArchitecture = GetModuleTargetArchitecture(v21);
      v12 = ModuleTargetArchitecture == GetOppositeArchitecture();
      v13 = v28;
      if ( v12
        && CPL_RelaunchOppositeArchitecture(
             (WORD)a3,
             (const unsigned __int16 *)v32,
             v9,
             (unsigned int)v28,
             v28,
             (int)v21,
             (int)v23) )
      {
        v9 = 1;
        goto LABEL_56;
      }
    }
    else
    {
      v13 = v28;
    }
    if ( !CPL_Identify((int)&v34, (int)v38, a1, (const struct CPLEXECINFO *)v21, v23) )
      goto LABEL_56;
    if ( ((unsigned __int8)a4 & 2) != 0 && _SwitchToControlPanelWindowAlreadyShowing((HWND)HIDWORD(v18), v24) )
    {
      v9 = 1;
LABEL_54:
      CPL_UnIdentify((struct CPLAPPLETID *)HIDWORD(v18));
      goto LABEL_56;
    }
    if ( ((unsigned __int8)a4 & 1) == 0 )
      goto LABEL_54;
    i = 0;
    if ( (SHIsCurrentAppElevated(&i) & 0x80000000) != 0 )
      goto LABEL_54;
    if ( !i )
    {
      if ( !v13 )
      {
LABEL_24:
        v9 = 0;
        goto LABEL_54;
      }
      RunLevelForCPL = _GetRunLevelForCPL((const unsigned __int16 *)HIDWORD(v18));
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_24;
      }
      else
      {
        if ( !_HandleUnmarkedLegacyCPL(
                v32,
                (const struct CPLEXECINFO *)a3,
                (const unsigned __int16 *)&hMem,
                SHIDWORD(v18),
                (int *)v24) )
        {
          v9 = (int)hMem;
          goto LABEL_54;
        }
        v9 = 0;
      }
    }
    if ( !LoadAndFindApplet((struct CPLMODULE **)&i, &v34, (int *)1, (const struct CPLEXECINFO *)HIDWORD(v18), (int)v24) )
      goto LABEL_54;
    v15 = ItemPtr;
    ItemPtr = (HWND)g_pfn_DSA_GetItemPtr(*((HDSA *)ItemPtr + 135), i);
    if ( StringCchCopyW(260, (char *)pszMenu, *(unsigned __int16 **)ItemPtr, HIDWORD(v18), v25) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( HIWORD(v38[0]) )
      {
        if ( !i )
          v39 |= 1u;
      }
      else
      {
        v39 |= 1u;
        HIWORD(v38[0]) = GlobalAddAtomW(pszMenu);
        if ( !HIWORD(v38[0]) )
          goto LABEL_53;
      }
      if ( CPL_SetWindowProps((HWND)a1, v38) )
      {
        if ( a1 )
          _SetIconToCPLStubWindow(ItemPtr, (struct CPLMODULE *)pszMenu, (struct CPLITEM *)HIDWORD(v18), v26);
        if ( v28 && !SHInitLUAVirtualizationFromActCtx(*((_DWORD *)v15 + 137)) )
        {
          if ( SHIsCurrentThreadOnUserDesktop() )
            _ShellMessageBoxW(g_hinst, (HWND)a1, (LPCWSTR)0x2453, (LPCWSTR)0x1041, 0x30u, v15 + 4, L"requestedRunLevel");
          goto LABEL_52;
        }
        v16 = lpWideCharStr[0];
        if ( lpWideCharStr[0] )
        {
          v9 = CPL_CallEntry(
                 (int)a1,
                 (int)v15,
                 (const struct CPLMODULE *)0xA,
                 (HWND)i,
                 (unsigned int)lpWideCharStr[0],
                 SHIDWORD(v18),
                 (int)v26);
          v16 = lpWideCharStr[0];
        }
        if ( v28 || cbMultiByte )
        {
          _ResetWindowsVersionOnProcessBlock((struct CPLMODULE *)HIDWORD(v18));
          v16 = lpWideCharStr[0];
        }
        if ( v16 )
        {
          if ( v9 )
            goto LABEL_52;
          LODWORD(v18) = WideCharToMultiByte(0, 0x400u, v16, -1, 0, 0, 0, 0);
          cbMultiByte = v18;
          v17 = LocalAlloc(0x40u, v18);
          hMem = v17;
          if ( !v17 )
          {
LABEL_51:
            CPL_CallEntry(
              (int)a1,
              (int)v15,
              (const struct CPLMODULE *)5,
              (HWND)i,
              *((_DWORD *)ItemPtr + 3),
              SHIDWORD(v18),
              (int)v26);
            v9 = 1;
            goto LABEL_52;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr[0], -1, (LPSTR)v17, cbMultiByte, 0, 0);
          v9 = CPL_CallEntry(
                 (int)a1,
                 (int)v15,
                 (const struct CPLMODULE *)9,
                 (HWND)i,
                 (unsigned int)v17,
                 SHIDWORD(v18),
                 (int)v26);
          LocalFree(hMem);
        }
        if ( !v9 )
          goto LABEL_51;
LABEL_52:
        CPL_RemoveWindowProps((HWND)a1, (int)v38);
      }
    }
LABEL_53:
    CPL_ReleaseModuleReference(v15, v9);
    goto LABEL_54;
  }
LABEL_56:
  if ( !v33 )
    CoUninitialize();
  return v9;
}
