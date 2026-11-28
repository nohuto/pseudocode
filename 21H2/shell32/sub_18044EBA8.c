/*
 * XREFs of sub_18044EBA8 @ 0x18044EBA8
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044EBA8(unsigned int a1, __int64 a2, unsigned int *a3)
{
  int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *a3 == -1 )
  {
    v6 = 4;
    if ( (int)SKGetValueW(1LL, 0LL, a2, 0LL, a3, &v6) < 0 )
      *a3 = a1;
  }
  return *a3;
}
