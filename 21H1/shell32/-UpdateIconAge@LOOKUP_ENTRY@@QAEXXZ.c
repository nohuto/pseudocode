/*
 * XREFs of ?UpdateIconAge@LOOKUP_ENTRY@@QAEXXZ @ 0x6995BABD
 * Callers:
 *     ?AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z @ 0x6995BA2A (-AgeTable@CIconCache@@QAEXPAVCNonFileTable@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall LOOKUP_ENTRY::UpdateIconAge(LOOKUP_ENTRY *this)
{
  __int16 v2; // dx
  __int16 v3; // cx
  __int16 v4; // ax

  v2 = *((_WORD *)this + 3);
  if ( v2 < 0 )
  {
    v4 = 0;
  }
  else
  {
    v3 = v2 & 0x7FFF;
    if ( (v2 & 0x7FFF) != 0x7FFF )
      v3 = (v2 & 0x7FFF) + 1;
    v4 = v3;
  }
  *((_WORD *)this + 3) = v4;
}
