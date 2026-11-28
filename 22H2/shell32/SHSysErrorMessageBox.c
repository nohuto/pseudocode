/*
 * XREFs of SHSysErrorMessageBox @ 0x18023DF3C
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x1802CCF90 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     _SaveLinkWithElevation @ 0x1804AFF04 (_SaveLinkWithElevation.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804EC398 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x180238410 (-_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z.c)
 *     ?_VarArgsFormatMessage@@YAHPEAGIKZZ @ 0x180238FCC (-_VarArgsFormatMessage@@YAHPEAGIKZZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802390C0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHSysErrorMessageBox(HWND hWnd, LPCWSTR lpcTitle, int a3, DWORD a4, PCWSTR pszSrch, UINT fuStyle)
{
  unsigned int v10; // esi
  const WCHAR *v11; // r9
  const WCHAR *v12; // rcx
  HINSTANCE v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  HINSTANCE v16; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszFirst[520]; // [rsp+50h] [rbp-448h] BYREF

  v10 = 2;
  if ( a4 == 317 )
  {
    v11 = &c_szNULL;
    v12 = pszSrch;
  }
  else
  {
    v11 = pszSrch;
    v12 = &c_szNULL;
  }
  hLibModule[0] = 0LL;
  if ( _VarArgsFormatMessage(pszFirst, 0x208u, a4, v11, v12, &c_szNULL, &c_szNULL, &c_szNULL)
    || (v13 = Shell32Instance::get(hLibModule), (unsigned int)_LoadErrMsg(v13, v14, pszFirst, v15, a4)) )
  {
    if ( a3 == 4230 && (!pszSrch || StrStrW(pszFirst, pszSrch)) )
      LOWORD(a3) = 4231;
    v16 = Shell32Instance::get(hLibModule);
    v10 = ShellMessageBoxW(v16, hWnd, (LPCWSTR)(unsigned __int16)a3, lpcTitle, fuStyle, pszFirst, pszSrch);
  }
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v10;
}
