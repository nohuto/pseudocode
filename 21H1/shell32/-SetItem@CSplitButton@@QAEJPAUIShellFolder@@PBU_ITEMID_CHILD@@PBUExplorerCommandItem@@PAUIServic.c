/*
 * XREFs of ?SetItem@CSplitButton@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAUIServiceProvider@@@Z @ 0x698C6678
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C657D (-_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerComma.c)
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ?_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z @ 0x698C66D1 (-_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CSplitButton::SetItem(
        CSplitButton *this,
        IUnknown *punk,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct IServiceProvider *a5)
{
  int v6; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-8h]
  struct _ITEMID_CHILD **v9; // [esp+4h] [ebp-4h]

  CoTaskMemFree(*((LPVOID *)this + 41));
  v6 = SHILCloneFirst(v8, v9);
  if ( v6 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 40, punk);
    IUnknown_Set((IUnknown **)this + 42, a5);
    CSplitButton::_UpdateDisplay(this, a4);
  }
  return v6;
}
