/*
 * XREFs of sub_1800DAD1C @ 0x1800DAD1C
 * Callers:
 *     sub_1800DABE0 @ 0x1800DABE0 (sub_1800DABE0.c)
 *     sub_1800DAC70 @ 0x1800DAC70 (sub_1800DAC70.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 *     sub_1803AEFD8 @ 0x1803AEFD8 (sub_1803AEFD8.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 */

__int64 __fastcall sub_1800DAD1C(_QWORD *a1)
{
  unsigned int v2; // ebx
  _WORD *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = 144;
  v3 = (_WORD *)a1[7];
  if ( v3 )
    v2 = sub_180094E58(v3, 0LL) + 144;
  v4 = (void *)a1[8];
  if ( v4 )
    v2 += GlobalSize(v4);
  v5 = (void *)a1[10];
  if ( v5 )
    v2 += LocalSize(v5);
  v6 = (void *)a1[11];
  if ( v6 )
    v2 += LocalSize(v6);
  return v2;
}
