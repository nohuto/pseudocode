/*
 * XREFs of ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ProcessTokenSplitWithAdmin@@YGHPAH@Z @ 0x69A7F5F6 (-_ProcessTokenSplitWithAdmin@@YGHPAH@Z.c)
 *     ?_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z @ 0x69A7F77B (-_ShellExecCplApplet@@YGHPAUHWND__@@PBG1H@Z.c)
 *     _LUAGetUserType@8 @ 0x69CF330E (_LUAGetUserType@8.c)
 *     _LUAShouldElevate@12 @ 0x69CF349C (_LUAShouldElevate@12.c)
 */

int __userpurge _HandleUnmarkedLegacyCPL@<eax>(
        int a1@<edx>,
        HWND a2,
        const struct CPLEXECINFO *a3,
        unsigned __int16 *a4,
        int a5,
        int *a6)
{
  int v6; // esi
  int v7; // edi
  int v8; // eax
  int *v10; // [esp+0h] [ebp-23Ch]
  int v11; // [esp+4h] [ebp-238h]
  int v12; // [esp+18h] [ebp-224h] BYREF
  int v13; // [esp+1Ch] [ebp-220h] BYREF
  int v14; // [esp+20h] [ebp-21Ch] BYREF
  int v15; // [esp+24h] [ebp-218h] BYREF
  HWND__ v16; // [esp+28h] [ebp-214h] BYREF

  v14 = 6;
  v13 = 0;
  v15 = 0;
  v6 = 1;
  v7 = 1;
  if ( !CheckElevation(a1 + 4, &v13, 0, &v15, &v14) && !v14 )
  {
    v8 = v15;
    if ( v15 == 1 )
    {
      v12 = 0;
      if ( LUAGetUserType() < 0 || (int)LUAShouldElevate(&v12) < 0 )
        goto LABEL_10;
      v15 = 0;
      if ( !v12 )
        goto LABEL_17;
      v12 = 0;
      if ( _ProcessTokenSplitWithAdmin(v10) && v12 )
      {
        v8 = 2;
        v15 = 2;
      }
      else
      {
LABEL_10:
        v8 = v15;
      }
    }
    if ( v8 == 2 )
    {
      if ( StringCchPrintfW((va_list)1, (unsigned __int16 *)&v16, 260, L"%s%s", L"Shell32.dll,Control_RunDLL ", a2) >= 0 )
      {
        v6 = _ShellExecCplApplet(&v16, (const unsigned __int16 *)a3, (const unsigned __int16 *)v10, v11);
LABEL_16:
        v7 = 0;
        goto LABEL_17;
      }
LABEL_15:
      v6 = 0;
      goto LABEL_16;
    }
    if ( v8 )
      goto LABEL_15;
  }
LABEL_17:
  *(_DWORD *)a4 = v6;
  return v7;
}
