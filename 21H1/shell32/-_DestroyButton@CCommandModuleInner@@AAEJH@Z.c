/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AAEJXZ @ 0x698EC7B9 (-_DestroyButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z @ 0x698BBF1D (-GetUnknownFromElement@CElementWithIUnknown@@SGPAUIUnknown@@PAVElement@DirectUI@@@Z.c)
 *     ??_GIdElement@@QAEPAXI@Z @ 0x698EC832 (--_GIdElement@@QAEPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

int __thiscall CCommandModuleInner::_DestroyButton(HDPA *this, int i)
{
  DirectUI::Element **v2; // eax
  unsigned int v3; // ecx
  IdElement *v4; // esi
  DirectUI::Element *v5; // edi
  IUnknown *UnknownFromElement; // eax

  v2 = (DirectUI::Element **)g_pfn_DPA_DeletePtr(this[38], i);
  v4 = (IdElement *)v2;
  if ( v2 )
  {
    v5 = v2[5];
    if ( v5 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement((char *)v2[5]);
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, 0);
      DirectUI::Element::Destroy(v5, 0);
    }
    IdElement::`scalar deleting destructor'(v4, v3);
  }
  return 0;
}
