/*
 * XREFs of sub_18058603C @ 0x18058603C
 * Callers:
 *     sub_1802EEFD8 @ 0x1802EEFD8 (sub_1802EEFD8.c)
 * Callees:
 *     sub_1802F007C @ 0x1802F007C (sub_1802F007C.c)
 */

char __fastcall sub_18058603C(__int16 a1)
{
  bool v1; // al
  int v2; // edx
  char v3; // cl
  __int64 v4; // r8

  v1 = sub_1802F007C(a1);
  v3 = 0;
  if ( v1 )
    return 1;
  if ( (unsigned __int16)(v2 - 30) <= 0x37u )
  {
    v4 = 0xE8000000000001LL;
    if ( _bittest64(&v4, (unsigned int)(v2 - 30)) )
      return 1;
  }
  if ( (_WORD)v2 == 120 )
    return 1;
  return v3;
}
