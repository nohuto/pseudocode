/*
 * XREFs of _SHNetConnectionDialog@12 @ 0x69AAC530
 * Callers:
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 *     ?_MakeConnection@@YGHPAUIDataObject@@H@Z @ 0x69ADCEE6 (-_MakeConnection@@YGHPAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YGKPAX@Z @ 0x69AE0D10 (-_NetConnectDisconnectThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WantAutorunUI@CMountPoint@@SGXPBG@Z @ 0x69C1083E (-WantAutorunUI@CMountPoint@@SGXPBG@Z.c)
 *     ?WantAutorunUIGetReady@CMountPoint@@SGXH@Z @ 0x69C1085D (-WantAutorunUIGetReady@CMountPoint@@SGXH@Z.c)
 */

DWORD __stdcall SHNetConnectionDialog(HWND a1, int a2, int a3)
{
  DWORD v3; // edi
  const unsigned __int16 *v5; // [esp+0h] [ebp-4Ch]
  _DWORD v6[8]; // [esp+8h] [ebp-44h] BYREF
  _CONNECTDLGSTRUCTW ConnDlgStruct; // [esp+28h] [ebp-24h] BYREF
  WCHAR pszRoot[4]; // [esp+3Ch] [ebp-10h] BYREF

  ConnDlgStruct.dwDevNum = 0;
  ConnDlgStruct.cbStructure = 20;
  memset(v6, 0, sizeof(v6));
  ConnDlgStruct.hwndOwner = a1;
  ConnDlgStruct.lpConnRes = (LPNETRESOURCEW)v6;
  ConnDlgStruct.dwFlags = 4;
  v6[1] = a3;
  if ( a2 )
  {
    v6[5] = a2;
    ConnDlgStruct.dwFlags = 1;
  }
  if ( a3 != 2 )
    CMountPoint::WantAutorunUIGetReady((int)v5);
  v3 = WNetConnectionDialog1W(&ConnDlgStruct);
  if ( !v3 && a3 != 2 && ConnDlgStruct.dwDevNum && ConnDlgStruct.dwDevNum != -1 )
  {
    PathBuildRootW(pszRoot, ConnDlgStruct.dwDevNum - 1);
    CMountPoint::WantAutorunUI(v5);
  }
  CMountPoint::WantAutorunUIGetReady((int)v5);
  return v3;
}
