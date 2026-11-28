/*
 * XREFs of ?_OnCreate@CMenuDeskBar@@MAEXXZ @ 0x69CD2470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CMenuDeskBar::_OnCreate(CMenuDeskBar *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 40);
  if ( (v1 & 4) == 0 )
    SetExpandedBorder(*((HWND *)this + 6), (v1 >> 1) & 1);
}
