/*
 * XREFs of ?_CreateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C836B
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ?_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C657D (-_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerComma.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F6A28 (-_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall CCommandModuleInner::_CreateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  unsigned int *v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]

  if ( IsEqualGUID(v10, v11) )
    return CCommandModuleInner::_CreateCustomElement(this, (unsigned int)v8, a5, v8, a7);
  else
    return CCommandModuleInner::_CreateSplitButton((IUnknown **)this, a2, a3, a4, a5, v8, a7);
}
