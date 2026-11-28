/*
 * XREFs of sub_18048965C @ 0x18048965C
 * Callers:
 *     sub_18048A38F @ 0x18048A38F (sub_18048A38F.c)
 *     sub_180492A1F @ 0x180492A1F (sub_180492A1F.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_18048965C(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1800056F0(v1 + 2);
    sub_18011498C(v1);
  }
}
