/*
 * XREFs of sub_1803399BC @ 0x1803399BC
 * Callers:
 *     sub_1803261B0 @ 0x1803261B0 (sub_1803261B0.c)
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 *     sub_180326448 @ 0x180326448 (sub_180326448.c)
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 *     sub_1803286A0 @ 0x1803286A0 (sub_1803286A0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032D4C8 @ 0x18032D4C8 (sub_18032D4C8.c)
 *     sub_1803399E0 @ 0x1803399E0 (sub_1803399E0.c)
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_18032C8EC @ 0x18032C8EC (sub_18032C8EC.c)
 */

bool __fastcall sub_1803399BC(__int64 a1)
{
  _QWORD *v1; // rcx
  bool result; // al

  v1 = *(_QWORD **)(a1 + 2056);
  result = 1;
  if ( *v1 )
    return sub_18032C8EC(v1);
  return result;
}
