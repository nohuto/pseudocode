/*
 * XREFs of ?DVCompareFolderness@@YGHPAUIShellFolder@@PBU_ITEMID_CHILD@@1@Z @ 0x69C28590
 * Callers:
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 */

int __userpurge DVCompareFolderness@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        const struct _ITEMID_CHILD *a5)
{
  bool v6; // zf
  BOOL v7; // ebx
  struct IShellFolder *v8; // ecx
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  unsigned int *v13; // [esp+4h] [ebp-Ch]
  unsigned int *v14; // [esp+4h] [ebp-Ch]
  struct IBindCtx v15; // [esp+Ch] [ebp-4h] BYREF

  v15.__vftable = 0;
  _GetAttributesFromFolderAndIDList(a1, a2, a2, (IShellFolder *)0x20400000, &v15, v11, v13);
  v6 = v15.__vftable == (IBindCtx_vtbl *)0x20000000;
  v15.__vftable = 0;
  v7 = v6;
  _GetAttributesFromFolderAndIDList((const ITEMIDLIST *)a3, a2, v8, (IShellFolder *)0x20400000, &v15, v12, v14);
  if ( v7 )
    return (v15.__vftable == (IBindCtx_vtbl *)0x20000000) - 1;
  else
    return v15.__vftable == (IBindCtx_vtbl *)0x20000000;
}
