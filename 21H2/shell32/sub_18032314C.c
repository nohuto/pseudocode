/*
 * XREFs of sub_18032314C @ 0x18032314C
 * Callers:
 *     sub_18033969C @ 0x18033969C (sub_18033969C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18032314C(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  sub_18011498C(*(LPVOID *)(a1 + 8));
  v4 = sub_180114470(0x10uLL);
  if ( v4 )
  {
    *v4 = off_1805DE7C8;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
