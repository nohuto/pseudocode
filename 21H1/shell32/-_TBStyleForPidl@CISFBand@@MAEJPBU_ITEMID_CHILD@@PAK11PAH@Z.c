/*
 * XREFs of ?_TBStyleForPidl@CISFBand@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CD06A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_TBStyleForPidl@CSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CDAFA0 (-_TBStyleForPidl@CSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z.c)
 */

int __thiscall CISFBand::_TBStyleForPidl(
        IShellFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  int v7; // eax
  struct IShellFolder *v8; // ecx
  int v9; // ebx
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int *v12; // [esp+4h] [ebp-Ch]
  struct IBindCtx v13; // [esp+Ch] [ebp-4h] BYREF

  v7 = CSFToolbar::_TBStyleForPidl((CSFToolbar *)this, a2, a3, a4, a5, a6);
  v8 = this[68];
  v9 = v7;
  if ( ((unsigned __int16)v8 & 0x800) != 0 && ((unsigned __int8)v8 & 1) == 0 )
  {
    v13.__vftable = 0;
    _GetAttributesFromFolderAndIDList((const ITEMIDLIST *)a2, this[38], v8, (IShellFolder *)0x20000000, &v13, v11, v12);
    if ( v13.__vftable )
      *a3 |= 8u;
  }
  return v9;
}
