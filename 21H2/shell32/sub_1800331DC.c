/*
 * XREFs of sub_1800331DC @ 0x1800331DC
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800331DC(__int64 a1)
{
  __int64 v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 560) )
  {
    *(_BYTE *)(a1 + 560) = 1;
    v2 = a1 + 552;
    if ( !*(_QWORD *)(a1 + 552) )
    {
      ppvOut = 0LL;
      sub_180018090((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_180622420, &stru_180622420, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, const IID *, __int64))(*(_QWORD *)ppvOut + 184LL))(ppvOut, &riid, v2);
      sub_180018090((__int64 *)&ppvOut);
    }
  }
  return *(_QWORD *)(a1 + 552) == 0LL ? 0x80004005 : 0;
}
