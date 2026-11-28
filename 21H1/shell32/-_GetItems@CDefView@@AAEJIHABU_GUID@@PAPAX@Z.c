/*
 * XREFs of ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689
 * Callers:
 *     ?Items@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x698B3F20 (-Items@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AAEXXZ @ 0x69953C39 (-_PersistSingleSelection@CDefView@@AAEXXZ.c)
 *     ?GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z @ 0x69A3FBD0 (-GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UAGJABUtagLCITEM@@PBG@Z @ 0x69A43600 (-OnInvokeVerb@CDefView@@UAGJABUtagLCITEM@@PBG@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z @ 0x69C069E7 (-_CreateSelectionContextMenu@CDefView@@AAEJHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776 (-_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z.c)
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_GetItems(CDefView *this, unsigned int a2, int a3, const struct _GUID *a4, void **a5)
{
  int Selection; // esi
  int v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-28h]
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-24h]
  const struct _GUID *v12; // [esp+4h] [ebp-24h]
  const struct _GUID *v13; // [esp+4h] [ebp-24h]
  struct IShellItemArray *v15[5]; // [esp+14h] [ebp-14h] BYREF

  *a5 = 0;
  if ( (a2 & 0xF) != 1 || !IsEqualGUID(v8, v11) && !IsEqualGUID(v9, v12) && !IsEqualGUID(v9, v12) )
    return CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  v15[0] = 0;
  v15[4] = 0;
  Selection = CDefView::_GetSelection(this, a2 >> 31, v15);
  if ( Selection >= 0 )
  {
    if ( IsEqualGUID(v9, v12) || IsEqualGUID(v10, v13) )
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const IID *const, void **), struct IShellItemArray *, const struct _GUID *, void **))v15[0]->lpVtbl->QueryInterface)(
             v15[0]->lpVtbl->QueryInterface,
             v15[0],
             a4,
             a5);
    else
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, _DWORD, const GUID *, const struct _GUID *, void **))v15[0]->lpVtbl->BindToHandler)(
             v15[0]->lpVtbl->BindToHandler,
             v15[0],
             0,
             &BHID_DataObject,
             a4,
             a5);
    Selection = v6;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v15);
  return Selection;
}
