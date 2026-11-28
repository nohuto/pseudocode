/*
 * XREFs of sub_180380EC4 @ 0x180380EC4
 * Callers:
 *     sub_1803806B0 @ 0x1803806B0 (sub_1803806B0.c)
 *     sub_180380730 @ 0x180380730 (sub_180380730.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180380EC4(IUnknown *a1)
{
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd) >= 0 )
  {
    PostMessageW(hWnd, 0x111u, 0x7091uLL, 0LL);
  }
  sub_1800056F0((__int64 *)&ppvOut);
}
