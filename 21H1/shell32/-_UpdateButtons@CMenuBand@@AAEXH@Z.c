/*
 * XREFs of ?_UpdateButtons@CMenuBand@@AAEXH@Z @ 0x69CD6BCE
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x698CEE00 (-GetBandInfo@CMenuBand@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMenuBand::_UpdateButtons(CMenuBand *this, void *a2)
{
  int v3; // ebx
  int v4; // ebx

  v3 = *((_DWORD *)this + 28);
  if ( v3 )
    (*(void (__thiscall **)(int, void *))(*(_DWORD *)v3 + 40))(v3, a2);
  v4 = *((_DWORD *)this + 29);
  if ( v4 )
    (*(void (__thiscall **)(int, void *))(*(_DWORD *)v4 + 40))(v4, a2);
  *((_DWORD *)this + 47) &= ~0x80000u;
}
