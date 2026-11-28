/*
 * XREFs of ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CE40B0 (-_EnumDone@CMenuSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IAEXH@Z @ 0x69CE5E04 (-_SetEmptyState@CMenuSFToolbar@@IAEXH@Z.c)
 */

void __thiscall CMenuSFToolbar::_AddOtherItems(CMenuSFToolbar *this)
{
  BOOL v2; // edi
  struct _DPA *v3; // eax
  CMenuSFToolbar *v4; // ecx
  HWND v5; // eax
  _BYTE v6[12]; // [esp-4h] [ebp-10h]

  v2 = 0;
  v3 = (struct _DPA *)*((_DWORD *)this + 48);
  if ( v3 && *(_DWORD *)v3 == 1 && *((_DWORD *)this + 38) )
  {
    *(_DWORD *)v6 = 0;
    v2 = *(_DWORD *)g_pfn_DPA_GetPtr(v3, *(INT_PTR *)v6) == 0;
  }
  CMenuSFToolbar::_SetEmptyState(this, v2);
  CMenuSFToolbar::_AddChevron(v4);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
  v5 = (HWND)*((_DWORD *)this + 40);
  if ( v5 )
    SendMessageW(v5, 0xC8u, 0LL, *(LPARAM *)&v6[4]);
  *((_DWORD *)this + 87) &= ~1u;
  CMenuSFToolbar::_ToolbarChanged(this);
}
