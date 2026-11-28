/*
 * XREFs of _SetModeBias@4 @ 0x69CBA285
 * Callers:
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsOS_OS_TABLETPC@@YGHXZ @ 0x698F843D (-IsOS_OS_TABLETPC@@YGHXZ.c)
 */

HWND __usercall SetModeBias@<eax>(int a1@<ecx>, int a2@<esi>)
{
  HWND result; // eax
  HWND v4; // esi
  WPARAM v5; // [esp-Ch] [ebp-10h]
  LPARAM v6; // [esp-4h] [ebp-8h]

  result = (HWND)IsOS_OS_TABLETPC();
  if ( result )
  {
    LODWORD(v6) = a2;
    result = ImmGetDefaultIMEWnd(0);
    v4 = result;
    if ( result )
    {
      result = (HWND)dword_69D47CA0;
      if ( dword_69D47CA0
        || (result = (HWND)RegisterWindowMessageW(L"MSIMEModeBias"), (dword_69D47CA0 = (UINT)result) != 0) )
      {
        HIDWORD(v5) = a1;
        LODWORD(v5) = 1;
        return (HWND)PostMessageW(v4, (UINT)result, v5, v6);
      }
    }
  }
  return result;
}
