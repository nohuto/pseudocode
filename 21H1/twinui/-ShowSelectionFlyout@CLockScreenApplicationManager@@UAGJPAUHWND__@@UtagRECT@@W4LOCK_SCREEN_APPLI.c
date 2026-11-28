/*
 * XREFs of ?ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x102B07C0
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@WCA@AGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x1015D290 (-ShowSelectionFlyout@CLockScreenApplicationManager@@WCA@AGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_AP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 *     ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616 (-GetRegisteredTypesForApp@@YG-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z.c)
 */

int __stdcall CLockScreenApplicationManager::ShowSelectionFlyout(
        int *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        struct tagRECT a7,
        char a8)
{
  int v8; // esi
  WCHAR *v9; // edi
  const WCHAR *RegisteredTypesForApp; // eax
  int v11; // esi
  int v12; // eax
  int v13; // eax
  enum LSAF_SELECTION_TYPE *v15; // [esp+Ch] [ebp-38h]
  unsigned __int16 **v16; // [esp+10h] [ebp-34h]
  LPCWCH lpString1; // [esp+18h] [ebp-2Ch] BYREF
  LPCWCH lpString2; // [esp+1Ch] [ebp-28h]
  int v19; // [esp+20h] [ebp-24h]
  unsigned __int16 v20[2]; // [esp+24h] [ebp-20h] BYREF
  int v21; // [esp+28h] [ebp-1Ch]
  HWND__ v22; // [esp+2Ch] [ebp-18h] BYREF
  int v23; // [esp+30h] [ebp-14h]
  int v24; // [esp+34h] [ebp-10h]
  int v25; // [esp+38h] [ebp-Ch]

  lpString2 = (LPCWCH)a7.right;
  v22.unused = a3;
  v21 = a2;
  v23 = a4;
  v19 = 1;
  v24 = a5;
  v25 = a6;
  v8 = CLockScreenApplicationFlyout::_s_ShowFlyout(
         &v22,
         (const enum LSAF_FLYOUT_TYPE *)&a8,
         &a7,
         0,
         (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)(a7.top != 0),
         v20,
         (bool)&lpString1,
         v15,
         v16);
  if ( v8 >= 0 )
  {
    v9 = (WCHAR *)lpString1;
    if ( *(_DWORD *)v20 == 1 || (unsigned int)(*(_DWORD *)v20 - 2) > 1 )
    {
      v8 = -2147023673;
      goto LABEL_20;
    }
    if ( lpString1 )
    {
      if ( lpString2 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        goto LABEL_20;
    }
    else
    {
      if ( !lpString2 )
        goto LABEL_20;
      v8 = (*(int (__thiscall **)(_DWORD, int *, LONG, LPCWCH, LPCWCH, LONG, int))(*a1 + 16))(
             *(_DWORD *)(*a1 + 16),
             a1,
             a7.left,
             lpString1,
             lpString2,
             a7.bottom,
             1);
    }
    if ( v8 < 0 || !v9 )
      goto LABEL_20;
    RegisteredTypesForApp = (const WCHAR *)GetRegisteredTypesForApp(v9);
    v11 = *a1;
    lpString1 = RegisteredTypesForApp;
    v12 = (*(int (__thiscall **)(_DWORD, int *, LONG, _DWORD, WCHAR *, LONG, _DWORD))(v11 + 16))(
            *(_DWORD *)(v11 + 16),
            a1,
            a7.left,
            0,
            v9,
            a7.bottom,
            0);
    v8 = v12;
    if ( v12 >= 0 && (a7.left == 1 || a7.left == 16) && ((unsigned __int8)lpString1 & 2) == 0 )
    {
      v13 = (*(int (__thiscall **)(_DWORD, int *, int, _DWORD, WCHAR *, int, _DWORD))(*a1 + 16))(
              *(_DWORD *)(*a1 + 16),
              a1,
              2,
              0,
              v9,
              -1,
              0);
LABEL_18:
      v8 = v13;
      goto LABEL_20;
    }
    if ( v12 == -2147023552 )
    {
      v13 = CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(a1, v21, &v22, &a8, v9, a7.left, a7.bottom);
      goto LABEL_18;
    }
LABEL_20:
    CoTaskMemFree(v9);
  }
  return v8;
}
