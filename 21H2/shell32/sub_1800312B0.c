/*
 * XREFs of sub_1800312B0 @ 0x1800312B0
 * Callers:
 *     sub_180030DF8 @ 0x180030DF8 (sub_180030DF8.c)
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_18043D7B0 @ 0x18043D7B0 (sub_18043D7B0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800312B0(__int64 a1)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 428) )
  {
    *(_DWORD *)(a1 + 428) = 1;
    ppvOut = 0LL;
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_180622420, &stru_180622420, &ppvOut) >= 0 )
      *(_DWORD *)(a1 + 428) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    sub_180018090((__int64 *)&ppvOut);
  }
  return *(_DWORD *)(a1 + 428) == 1;
}
