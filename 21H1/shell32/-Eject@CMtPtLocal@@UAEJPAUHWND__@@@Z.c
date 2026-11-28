/*
 * XREFs of ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55AE8 (-CreateSimpleIDListWithSFGAOFlags@@YGJPBGKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z @ 0x69B580E6 (-TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z @ 0x69B58FD9 (-_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AAEJPAUHWND__@@PA_N@Z @ 0x69B59289 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AAEJPAUHWND__@@PA_N@Z.c)
 */

int __thiscall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int SimpleIDListWithSFGAOFlags; // esi
  volatile signed __int32 *v3; // ecx
  int v4; // eax
  void *HandleWithAccessAndShareMode; // edi
  char v6; // al
  int v7; // eax
  HINSTANCE v8; // eax
  unsigned int v10; // [esp+0h] [ebp-258h]
  HWND v11; // [esp+0h] [ebp-258h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [esp+4h] [ebp-254h]
  bool *v13; // [esp+4h] [ebp-254h]
  volatile signed __int32 *v14; // [esp+10h] [ebp-248h]
  HMODULE hLibModule; // [esp+18h] [ebp-240h] BYREF
  char v16; // [esp+1Fh] [ebp-239h]
  char v17; // [esp+20h] [ebp-238h]
  bool v18; // [esp+21h] [ebp-237h] BYREF
  char v19; // [esp+22h] [ebp-236h]
  char v20; // [esp+23h] [ebp-235h] BYREF
  LPVOID pv; // [esp+24h] [ebp-234h] BYREF
  __int16 v22; // [esp+28h] [ebp-230h] BYREF
  int v23; // [esp+2Ah] [ebp-22Eh]
  __int16 v24; // [esp+2Eh] [ebp-22Ah]
  int v25; // [esp+30h] [ebp-228h]
  __int16 dwItem1; // [esp+34h] [ebp-224h] BYREF
  int v27; // [esp+36h] [ebp-222h]
  __int16 v28; // [esp+3Ah] [ebp-21Eh]
  int v29; // [esp+3Ch] [ebp-21Ch]
  unsigned __int16 v30[266]; // [esp+40h] [ebp-218h] BYREF
  int v31; // [esp+254h] [ebp-4h]

  hLibModule = (HMODULE)this;
  SimpleIDListWithSFGAOFlags = 0;
  v3 = (volatile signed __int32 *)((char *)this + 568);
  v14 = v3;
  if ( _InterlockedIncrement(v3) != 1 )
    goto LABEL_32;
  v28 = 0;
  v29 = 0;
  dwItem1 = 10;
  v27 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  v4 = (*(int (__thiscall **)(HMODULE))(*(_DWORD *)hLibModule + 240))(hLibModule);
  pv = 0;
  if ( !v4 )
  {
    SimpleIDListWithSFGAOFlags = -2147467259;
    v17 = 0;
LABEL_26:
    hLibModule = 0;
    v31 = 0;
    v8 = Shell32Instance::get(&hLibModule);
    _ShellMessageBoxW(v8, a2, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v30, v30);
    v31 = 1;
    if ( hLibModule )
      FreeLibrary(hLibModule);
    v31 = -1;
    goto LABEL_29;
  }
  SimpleIDListWithSFGAOFlags = CreateSimpleIDListWithSFGAOFlags((int)(hLibModule + 8), (LPITEMIDLIST *)&pv, v10, v12);
  v17 = 0;
  if ( SimpleIDListWithSFGAOFlags >= 0 )
  {
    v17 = 1;
    SHChangeNotifySuspendResume(1, (ITEMIDLIST *)pv, 1, 0);
    SimpleIDListWithSFGAOFlags = CMountPoint::GetDisplayName((CMountPoint *)hLibModule, v30, 0x104u);
  }
  v18 = 0;
  if ( SimpleIDListWithSFGAOFlags < 0 )
    goto LABEL_26;
  v16 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode((CMtPtLocal *)hLibModule, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode == (void *)-1 )
  {
    v16 = 1;
    HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode((CMtPtLocal *)hLibModule, 0, 3u);
  }
  v6 = 0;
  v20 = 0;
  if ( HandleWithAccessAndShareMode != (void *)-1 )
  {
    SimpleIDListWithSFGAOFlags = TryVirtualDiscImageDriveEject(&v20, v11, v13);
    v6 = v20;
  }
  v19 = 0;
  if ( !v16 && !v6 )
  {
    if ( HandleWithAccessAndShareMode == (void *)-1 )
    {
LABEL_21:
      SimpleIDListWithSFGAOFlags = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval((CMtPtLocal *)hLibModule, a2, &v18);
      goto LABEL_22;
    }
    v7 = CMtPtLocal::_TryClassicEject((CMtPtLocal *)hLibModule, HandleWithAccessAndShareMode, a2, v30);
    SimpleIDListWithSFGAOFlags = v7;
    if ( v7 == -2147467260 )
    {
      v18 = 1;
    }
    else
    {
      v19 = 0;
      if ( v7 < 0 )
        goto LABEL_17;
    }
    v19 = 1;
  }
LABEL_17:
  if ( HandleWithAccessAndShareMode != (void *)-1 )
    CloseHandle(HandleWithAccessAndShareMode);
  if ( !v20 && !v19 )
    goto LABEL_21;
LABEL_22:
  if ( SimpleIDListWithSFGAOFlags < 0 && !v18 )
    goto LABEL_26;
LABEL_29:
  if ( v17 )
    SHChangeNotifySuspendResume(0, (ITEMIDLIST *)pv, 1, 0);
  CoTaskMemFree(pv);
  v3 = v14;
LABEL_32:
  if ( !_InterlockedDecrement(v3) )
  {
    v24 = 0;
    v25 = 0;
    v22 = 10;
    v23 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v22, 0);
  }
  return SimpleIDListWithSFGAOFlags;
}
