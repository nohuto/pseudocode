/*
 * XREFs of ?_CancelMenu@CToolbarMenu@@IAEXXZ @ 0x69CE8521
 * Callers:
 *     ?OnWinEvent@CToolbarMenu@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x69CE8410 (-OnWinEvent@CToolbarMenu@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400 (-QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CToolbarMenu::_CancelMenu(CMenuBand **this)
{
  void *v1; // [esp+0h] [ebp-8h] BYREF

  if ( CMenuBand::QueryInterface(this[5], &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &v1) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v1 + 36))(*(_DWORD *)(*(_DWORD *)v1 + 36), v1, 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
