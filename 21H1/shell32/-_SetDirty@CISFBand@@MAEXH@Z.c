/*
 * XREFs of ?_SetDirty@CISFBand@@MAEXH@Z @ 0x69CD0660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CISFBand::_SetDirty(CISFBand *this, int a2)
{
  *((_DWORD *)this + 62) ^= (*((_DWORD *)this + 62) ^ (4 * a2)) & 4;
  if ( a2 )
    IUnknown_Exec(*((_DWORD *)this - 13), dword_6989C8D0, 19, 1, 0, 0);
}
