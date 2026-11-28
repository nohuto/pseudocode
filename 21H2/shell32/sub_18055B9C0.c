/*
 * XREFs of sub_18055B9C0 @ 0x18055B9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180555690 @ 0x180555690 (sub_180555690.c)
 *     sub_18055BE90 @ 0x18055BE90 (sub_18055BE90.c)
 */

__int64 __fastcall sub_18055B9C0(__int64 a1, IStream *a2)
{
  unsigned int v3; // ebx

  v3 = sub_180555690(a1, a2);
  sub_18055BE90(a1 + 72);
  return v3;
}
