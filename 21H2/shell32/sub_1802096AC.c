/*
 * XREFs of sub_1802096AC @ 0x1802096AC
 * Callers:
 *     sub_180209844 @ 0x180209844 (sub_180209844.c)
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 * Callees:
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 */

__int64 __fastcall sub_1802096AC(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v3) = 0;
  v1 = 1;
  if ( (int)sub_180005424(0LL, 1, a1, 16, (int *)&v3) < 0 || (v3 & 0x10) == 0 )
    return 0;
  return v1;
}
