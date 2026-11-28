/*
 * XREFs of sub_1800D774C @ 0x1800D774C
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_18010FBEC @ 0x18010FBEC (sub_18010FBEC.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D774C(__int64 a1)
{
  unsigned int v2; // ebx
  void **v3; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (void **)(a1 + 544);
  if ( !*(_QWORD *)(a1 + 544) )
  {
    v2 = -2147467259;
    ppvOut = 0LL;
    sub_180018090((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 448), &stru_180622420, &stru_180622420, &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v2 = SHCreateItemFromParsingName(L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}", 0LL, &riid, v3);
    }
    sub_180018090((__int64 *)&ppvOut);
  }
  return v2;
}
