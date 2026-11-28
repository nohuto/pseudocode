/*
 * XREFs of _HotKeyOemFromWindows@8 @ 0x69A1627A
 * Callers:
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 * Callees:
 *     <none>
 */

int __fastcall HotKeyOemFromWindows(int a1, unsigned __int16 a2)
{
  int result; // eax

  result = 0;
  *(_DWORD *)a1 = 0;
  *(_WORD *)(a1 + 4) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  if ( a2 )
  {
    *(_WORD *)a1 = MapVirtualKeyW((unsigned __int8)a2, 0);
    result = 15;
    *(_WORD *)(a1 + 4) = 15;
    if ( (a2 & 0x800) != 0 )
      *(_BYTE *)(a1 + 6) |= 1u;
    if ( a2 < 0x6Au )
      *(_BYTE *)(a1 + 6) |= 2u;
    if ( (a2 & 0x100) != 0 )
      *(_WORD *)(a1 + 2) |= 3u;
    if ( (a2 & 0x200) != 0 )
      *(_WORD *)(a1 + 2) |= 4u;
    if ( (a2 & 0x400) != 0 )
      *(_WORD *)(a1 + 2) |= 8u;
  }
  return result;
}
