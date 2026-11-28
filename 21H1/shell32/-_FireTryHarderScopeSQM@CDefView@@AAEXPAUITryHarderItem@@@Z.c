/*
 * XREFs of ?_FireTryHarderScopeSQM@CDefView@@AAEXPAUITryHarderItem@@@Z @ 0x69A4BC32
 * Callers:
 *     ?OnInvokeTryHarder@CDefView@@UAGJPAUITryHarderItem@@@Z @ 0x69A435A0 (-OnInvokeTryHarder@CDefView@@UAGJPAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_FireTryHarderScopeSQM(CDefView *this, struct ITryHarderItem *a2)
{
  int v3; // ecx
  unsigned int v4; // [esp+8h] [ebp-18h] BYREF
  _DWORD v5[4]; // [esp+Ch] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, struct ITryHarderItem *, unsigned int *))(*(_DWORD *)a2 + 40))(
    *(_DWORD *)(*(_DWORD *)a2 + 40),
    a2,
    &v4);
  v3 = *((_DWORD *)this + 195);
  v5[1] = v4;
  v5[0] = 1;
  v5[3] = IListControl_GetItemCount(v3, 0);
  v5[2] = 1;
  WinSqmAddToStream(0, 6177, 2, v5);
}
