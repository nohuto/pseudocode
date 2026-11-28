/*
 * XREFs of sub_180331050 @ 0x180331050
 * Callers:
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 *     sub_180326574 @ 0x180326574 (sub_180326574.c)
 * Callees:
 *     sub_180331218 @ 0x180331218 (sub_180331218.c)
 *     sub_1803386E0 @ 0x1803386E0 (sub_1803386E0.c)
 *     sub_180338C04 @ 0x180338C04 (sub_180338C04.c)
 *     sub_18033AF40 @ 0x18033AF40 (sub_18033AF40.c)
 *     sub_18033AFA4 @ 0x18033AFA4 (sub_18033AFA4.c)
 */

__int64 __fastcall sub_180331050(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebp
  int v5; // eax
  unsigned int v6; // esi

  v3 = 0;
  *(_DWORD *)(a1 + 20) &= ~(unsigned int)sub_180331218(a1, a2);
  v4 = *(_DWORD *)(a1 + 20);
  if ( v4 )
  {
    v3 = 2;
    if ( (v4 & 2) == 0 )
      v3 = (v4 & 1) != 0;
    v5 = sub_1803386E0(a1, v3);
  }
  else
  {
    v5 = sub_180338C04(a1, *(unsigned int *)(a1 + 16));
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_18033AF40(a1, a1 + 56);
    sub_18033AFA4(a1, v3);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 20) = v4;
  }
  return v6;
}
