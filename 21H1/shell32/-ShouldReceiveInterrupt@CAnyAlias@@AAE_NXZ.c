/*
 * XREFs of ?ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ @ 0x69961635
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2 (-Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 */

bool __usercall CAnyAlias::ShouldReceiveInterrupt@<al>(struct IShellFolder *this@<ecx>, unsigned int a2@<edi>)
{
  struct IShellFolderVtbl *lpVtbl; // eax
  struct IShellFolderVtbl *v5; // edx
  unsigned int *v6; // [esp+0h] [ebp-8h]
  struct IBindCtx v7; // [esp+4h] [ebp-4h] BYREF

  lpVtbl = this[12].lpVtbl;
  if ( !lpVtbl )
  {
    v5 = this[1].lpVtbl;
    v7.__vftable = 0;
    _GetAttributesFromFolderAndIDList((const ITEMIDLIST *)v5, 0, this, (IShellFolder *)0x40000000, &v7, a2, v6);
    lpVtbl = (struct IShellFolderVtbl *)(2 - (((unsigned int)v7.__vftable & 0x40000000) != 0));
    this[12].lpVtbl = lpVtbl;
  }
  return lpVtbl == (struct IShellFolderVtbl *)1;
}
