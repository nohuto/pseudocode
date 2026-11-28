/*
 * XREFs of sub_180363820 @ 0x180363820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036486C @ 0x18036486C (sub_18036486C.c)
 *     sub_1803661B8 @ 0x1803661B8 (sub_1803661B8.c)
 */

__int64 __fastcall sub_180363820(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v6; // ebx

  *a3 = 0;
  v6 = sub_1803661B8(a1 - 80);
  if ( v6 >= 0 )
  {
    v6 = sub_18036486C(*(_QWORD *)(a1 + 152), a2, a3);
    if ( v6 >= 0 )
      CFSFolder_AdjustForSlowColumn(*(_QWORD *)(a1 + 152), a2, a3);
  }
  return (unsigned int)v6;
}
