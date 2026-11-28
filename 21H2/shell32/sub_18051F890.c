/*
 * XREFs of sub_18051F890 @ 0x18051F890
 * Callers:
 *     sub_1805218E0 @ 0x1805218E0 (sub_1805218E0.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_18051F804 @ 0x18051F804 (sub_18051F804.c)
 */

__int64 __fastcall sub_18051F890(IUnknown *punk, _QWORD *a2)
{
  int v4; // ebx

  v4 = sub_18051F804(a2);
  if ( v4 >= 0 )
    IUnknown_Set((IUnknown **)(*a2 + 24LL), punk);
  return (unsigned int)v4;
}
