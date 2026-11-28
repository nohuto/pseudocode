/*
 * XREFs of sub_1803468B0 @ 0x1803468B0
 * Callers:
 *     sub_180346850 @ 0x180346850 (sub_180346850.c)
 *     sub_180346870 @ 0x180346870 (sub_180346870.c)
 * Callees:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803468B0(__int64 a1, int a2, _QWORD *a3, const WCHAR *a4)
{
  __int64 v4; // rax
  void *ppv; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v4 = *a3 - 0x438AEBD2AE50C081LL;
  if ( *a3 == 0x438AEBD2AE50C081LL )
    v4 = a3[1] - 0x7A98342E098A5586LL;
  if ( !v4 && a2 )
  {
    ppv = 0LL;
    if ( (int)sub_180007270(0LL, 0LL, a4, &ppv) >= 0 )
    {
      StringFromGUID2(&rguid, sz, 39);
      (*(void (__fastcall **)(void *, const wchar_t *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)ppv + 80LL))(
        ppv,
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
