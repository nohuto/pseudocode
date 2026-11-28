/*
 * XREFs of _HotKeyWindowsFromOem@4 @ 0x69A162E7
 * Callers:
 *     _GetPrgData@20 @ 0x69A13670 (_GetPrgData@20.c)
 * Callees:
 *     <none>
 */

unsigned __int16 __thiscall HotKeyWindowsFromOem(unsigned __int16 *this)
{
  unsigned __int16 v2; // dx
  UINT v3; // eax
  unsigned __int16 v4; // ax
  char v5; // bl
  unsigned __int16 v6; // cx

  v2 = 0;
  v3 = *this;
  if ( (_WORD)v3 )
  {
    v4 = MapVirtualKeyW(v3, 1u);
    v5 = *((_BYTE *)this + 6);
    v2 = v4;
    if ( (v5 & 2) != 0 )
    {
      v6 = 96;
      while ( v4 != word_69D42D44[v6] )
      {
        if ( ++v6 > 0x69u )
          goto LABEL_8;
      }
      v2 = v6;
    }
LABEL_8:
    if ( (v5 & 1) != 0 )
      v2 |= 0x800u;
    if ( (this[1] & 3) != 0 )
      v2 |= 0x100u;
    if ( (this[1] & 0xC004) != 0 )
      v2 |= 0x200u;
    if ( (this[1] & 0x3008) != 0 )
      v2 |= 0x400u;
  }
  return v2;
}
