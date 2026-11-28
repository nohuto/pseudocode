/*
 * XREFs of sub_18049F4B0 @ 0x18049F4B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18049F4B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v7[0] = *(_QWORD *)(a1 + 40);
  v7[1] = *(_QWORD *)v7[0] + 2LL * a5;
  sub_1800616FC((__int64 *)(a1 + 24), v7);
  if ( !a5 )
    *(_BYTE *)(a1 + 48) = 1;
  return 0LL;
}
