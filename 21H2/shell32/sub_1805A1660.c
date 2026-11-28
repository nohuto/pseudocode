/*
 * XREFs of sub_1805A1660 @ 0x1805A1660
 * Callers:
 *     sub_1801520D0 @ 0x1801520D0 (sub_1801520D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805A1660(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  result = (unsigned int)_InterlockedCompareExchange(&v3, 1, *(_DWORD *)(a1 + 260));
  if ( v3 == 1 )
  {
    sub_180018090((__int64 *)(a1 + 248));
    return sub_18001757C((__int64 *)(a1 + 240));
  }
  return result;
}
