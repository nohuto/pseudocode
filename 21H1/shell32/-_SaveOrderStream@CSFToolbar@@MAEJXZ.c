/*
 * XREFs of ?_SaveOrderStream@CSFToolbar@@MAEJXZ @ 0x69CDAE80
 * Callers:
 *     ?_SaveOrderStream@CQuickLinks@@EAEJXZ @ 0x69CD44A0 (-_SaveOrderStream@CQuickLinks@@EAEJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MAEJXZ @ 0x69CE5C80 (-_SaveOrderStream@CMenuSFToolbar@@MAEJXZ.c)
 * Callees:
 *     _SHSendChangeMenuNotify@16 @ 0x69CB8722 (_SHSendChangeMenuNotify@16.c)
 */

int __thiscall CSFToolbar::_SaveOrderStream(CSFToolbar *this)
{
  if ( (*((_DWORD *)this + 62) & 0x100000) == 0 )
    return 1;
  SHSendChangeMenuNotify((int)this, 2, (int)this, *((LPCVOID *)this + 37));
  *((_DWORD *)this + 62) &= ~0x100000u;
  return 0;
}
