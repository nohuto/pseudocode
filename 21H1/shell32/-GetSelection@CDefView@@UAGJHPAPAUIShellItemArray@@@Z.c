/*
 * XREFs of ?GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z @ 0x69A3FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CDefView@@AAEJPAPAUIShellItemArray@@@Z @ 0x698F60B4 (-_GetFolder@CDefView@@AAEJPAPAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

int __stdcall CDefView::GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  *a3 = 0;
  if ( !a2 || IListControl_GetItemCount(*((_DWORD *)this + 194), 1) )
    return CDefView::_GetItems(
             (CDefView *)((char *)this - 4),
             1u,
             0,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (void **)a3);
  else
    return CDefView::_GetFolder((CDefView *)((char *)this - 4), a3);
}
