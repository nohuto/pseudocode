/*
 * XREFs of ?SHGetAttributes@@YGKPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69A3874F
 * Callers:
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 */

IBindCtx_vtbl *__userpurge SHGetAttributes@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        unsigned int a5)
{
  HRESULT AttributesFromFolderAndIDList; // eax
  IBindCtx_vtbl *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-10h]
  unsigned int *v10; // [esp+4h] [ebp-Ch]
  struct IBindCtx v11; // [esp+Ch] [ebp-4h] BYREF

  v11.__vftable = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(a1, a2, a2, a3, &v11, v9, v10);
  v7 = v11.__vftable;
  if ( AttributesFromFolderAndIDList >= 0
    && ((unsigned int)v11.__vftable & 0x20C00000) == 541065216
    && ((unsigned int)a3 & 0x800000) != 0
    && (SHGetObjectCompatFlags(a2, 0) & 0x200) != 0 )
  {
    return (IBindCtx_vtbl *)((unsigned int)v7 & 0xFF3FFFFF | 0x800000);
  }
  return v7;
}
