/*
 * XREFs of ?SetPoints@CDefView@@UAGJPAUIDataObject@@@Z @ 0x69A45750
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3FB30 (-GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z.c)
 *     ?_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z @ 0x69A51828 (-_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z.c)
 */

int __stdcall CDefView::SetPoints(CDefView *this, struct IDataObject *a2)
{
  int SelectedObjects; // esi
  HLOCAL hMem; // [esp+8h] [ebp-8h] BYREF
  unsigned int v5; // [esp+Ch] [ebp-4h] BYREF

  SelectedObjects = CDefView::GetSelectedObjects(this, (const struct _ITEMID_CHILD ***)&hMem, &v5);
  if ( SelectedObjects >= 0 && v5 )
  {
    CDefView::_SetPoints((CDefView *)((char *)this - 12), v5, (const struct _ITEMID_CHILD *const *)hMem, a2);
    LocalFree(hMem);
  }
  return SelectedObjects;
}
