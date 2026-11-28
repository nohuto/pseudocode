/*
 * XREFs of sub_1800BD4DC @ 0x1800BD4DC
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 *     sub_180211F00 @ 0x180211F00 (sub_180211F00.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 *     sub_180452674 @ 0x180452674 (sub_180452674.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1800BD4DC(__int64 *a1, IUnknown *a2)
{
  HCURSOR CursorW; // rax
  __int64 v6; // rax
  void *v7; // rbx
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v8 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  ppvOut = 0LL;
  sub_180018090((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &CLSID_IWaitCursorManager, &stru_18061FAA8, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL) < 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    a1[1] = (__int64)SetCursor(CursorW);
  }
  else
  {
    v6 = *a1;
    v7 = ppvOut;
    if ( (void *)*a1 != ppvOut )
    {
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        v6 = *a1;
      }
      v8 = (__int64 *)v6;
      *a1 = (__int64)v7;
      sub_180018090((__int64 *)&v8);
    }
  }
  sub_180018090((__int64 *)&ppvOut);
  return a1;
}
