/*
 * XREFs of _SHSysErrorMessageBox@24 @ 0x69A675E2
 * Callers:
 *     ?_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z @ 0x69AD650D (-_ExecErrorMsgBox@@YGXPAUHWND__@@PBG1K@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 *     ?_ShowError@CNewMenu@@AAEXPAUHWND__@@PBGJW4NEWTYPE@@@Z @ 0x69C7C342 (-_ShowError@CNewMenu@@AAEXPAUHWND__@@PBGJW4NEWTYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_LoadErrMsg@@YGHPAUHINSTANCE__@@IPAGIK@Z @ 0x69A6296D (-_LoadErrMsg@@YGHPAUHINSTANCE__@@IPAGIK@Z.c)
 *     ?_VarArgsFormatMessage@@YAHPAGIKZZ @ 0x69A63281 (-_VarArgsFormatMessage@@YAHPAGIKZZ.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

int __fastcall SHSysErrorMessageBox(
        HWND a1,
        const WCHAR *a2,
        int a3,
        unsigned __int16 *dwMessageId,
        PCWSTR pszSrch,
        UINT fuStyle)
{
  int v7; // edi
  const WCHAR *v8; // ecx
  const WCHAR *v9; // edx
  unsigned int v10; // ecx
  HINSTANCE v11; // eax
  unsigned __int16 v12; // di
  HINSTANCE v13; // eax
  unsigned int v15; // [esp-8h] [ebp-440h]
  unsigned int v16; // [esp+0h] [ebp-438h]
  unsigned int v17; // [esp+4h] [ebp-434h]
  HMODULE hLibModule; // [esp+14h] [ebp-424h] BYREF
  WCHAR pszFirst[526]; // [esp+18h] [ebp-420h] BYREF
  int v21; // [esp+434h] [ebp-4h]

  v7 = 2;
  if ( dwMessageId == (unsigned __int16 *)317 )
  {
    v8 = &c_szNULL;
    v9 = pszSrch;
  }
  else
  {
    v8 = pszSrch;
    v9 = &c_szNULL;
  }
  hLibModule = 0;
  if ( _VarArgsFormatMessage(pszFirst, 0x208u, (DWORD)dwMessageId, v8, v9, &c_szNULL, &c_szNULL, &c_szNULL)
    || (v15 = v10,
        v11 = Shell32Instance::get(&hLibModule),
        _LoadErrMsg(v11, (va_list)2, pszFirst, v15, dwMessageId, v16, v17)) )
  {
    v12 = a3;
    if ( a3 == 4230 && (!pszSrch || StrStrW(pszFirst, pszSrch)) )
      v12 = 4231;
    v13 = Shell32Instance::get(&hLibModule);
    v7 = _ShellMessageBoxW(v13, a1, (LPCWSTR)v12, a2, fuStyle, pszFirst, pszSrch);
  }
  v21 = 0;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v7;
}
