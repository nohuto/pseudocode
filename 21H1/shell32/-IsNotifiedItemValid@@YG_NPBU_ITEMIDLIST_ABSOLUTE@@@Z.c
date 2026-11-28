/*
 * XREFs of ?IsNotifiedItemValid@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBB906
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __thiscall IsNotifiedItemValid(ITEMIDLIST *this)
{
  char v2; // bl
  void *AttributesFromFolderAndIDList; // eax
  unsigned int v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+0h] [ebp-10h]
  unsigned int *v7; // [esp+4h] [ebp-Ch]
  char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  struct IBindCtx v10; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  AttributesFromFolderAndIDList = (void *)_GetAttributesFromFolderAndIDList(
                                            this,
                                            0,
                                            (struct IShellFolder *)this,
                                            (IShellFolder *)0x1000000,
                                            &v10,
                                            v5,
                                            v7);
  if ( (int)AttributesFromFolderAndIDList >= 0 )
    return 1;
  if ( AttributesFromFolderAndIDList != (void *)-2147467263 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\lib\\cnotifywndproc.cpp",
      AttributesFromFolderAndIDList,
      v6,
      v8,
      v9);
    return v2;
  }
  v10.__vftable = (IBindCtx_vtbl *)0x8000;
  if ( SHGetNameAndFlagsW(0, this, 0, 0, (unsigned __int16 *)&v10, v6, (unsigned int *)v8) >= 0
    && ((int)v10.__vftable & 0x8000) == 0 )
  {
    return 1;
  }
  return v2;
}
