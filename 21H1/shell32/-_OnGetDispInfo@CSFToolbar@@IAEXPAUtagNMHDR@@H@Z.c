/*
 * XREFs of ?_OnGetDispInfo@CSFToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CDA7BD
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CDA8F0 (-_OnNotify@CSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 */

void __thiscall CSFToolbar::_OnGetDispInfo(CSFToolbar *this, struct tagNMHDR *a2, int a3)
{
  volatile signed __int32 *v3; // ebx
  _WORD *v4; // eax

  v3 = (volatile signed __int32 *)*(&a2->code + 1);
  if ( v3 )
    _InterlockedIncrement(v3 + 1);
  if ( (a2->idFrom & 0x100000000LL) != 0 )
    a2[1].hwndFrom = (HWND)(*(unsigned __int16 (__thiscall **)(CSFToolbar *, UINT, volatile signed __int32 *, int))(*(_DWORD *)this + 156))(
                             this,
                             a2->code,
                             v3,
                             1);
  if ( v3 )
    IBDATA::Release((IBDATA *)v3);
  if ( (a2->idFrom & 0x200000000LL) != 0 )
  {
    v4 = (_WORD *)*((_DWORD *)&a2[1].hwndFrom + 1);
    if ( v4 )
      *v4 = 0;
  }
  HIDWORD(a2->idFrom) |= 0x10000000u;
}
