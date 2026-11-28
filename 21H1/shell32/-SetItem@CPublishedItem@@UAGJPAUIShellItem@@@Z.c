/*
 * XREFs of ?SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z @ 0x69C4EB10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateLinkFromItem@24 @ 0x69A864F0 (_CreateLinkFromItem@24.c)
 *     ?_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z @ 0x69C50412 (-_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z @ 0x69C50471 (-_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z.c)
 */

int __stdcall CPublishedItem::SetItem(IUnknown **this, struct IShellItem *a2)
{
  int Related; // edi
  struct IShellItem *v4; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4);
  if ( Related >= 0 )
  {
    Related = CreateLinkFromItem(
                0,
                (int **)v4,
                70254592,
                70254592,
                (int)&_GUID_000214f9_0000_0000_c000_000000000046,
                &punk);
    if ( Related >= 0 )
    {
      Related = CPublishedItem::_SerializeLink((CPublishedItem *)this, (struct IShellLinkW *)punk);
      if ( Related >= 0 )
      {
        IUnknown_Set(this + 10, punk);
        Related = CPublishedItem::_SetItem((CPublishedItem *)this, v4);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v4->lpVtbl->Release)(
      v4->lpVtbl->Release,
      v4);
  }
  return Related;
}
