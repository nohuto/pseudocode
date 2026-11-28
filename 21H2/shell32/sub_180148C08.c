/*
 * XREFs of sub_180148C08 @ 0x180148C08
 * Callers:
 *     sub_18014EF34 @ 0x18014EF34 (sub_18014EF34.c)
 *     sub_18014F628 @ 0x18014F628 (sub_18014F628.c)
 * Callees:
 *     sub_180148C68 @ 0x180148C68 (sub_180148C68.c)
 */

__int64 __fastcall sub_180148C08(__int64 a1, _QWORD *a2)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = *a2;
  v4[1] = a2[1];
  sub_180148C68(a1, v4);
  return a1;
}
