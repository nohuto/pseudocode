/*
 * XREFs of sub_180507124 @ 0x180507124
 * Callers:
 *     sub_180506BFC @ 0x180506BFC (sub_180506BFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180506F2C @ 0x180506F2C (sub_180506F2C.c)
 */

__int64 __fastcall sub_180507124(_DWORD *a1)
{
  unsigned int v2; // r10d
  int v4[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    if ( (int)DwmpGetColorizationParameters(v4) < 0 )
    {
      v4[1] = 0;
      v4[3] = 0;
      v4[0] = -12542210;
      v4[2] = 27;
      v4[4] = 73;
    }
    sub_180506F2C(v4, a1);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
