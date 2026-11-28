/*
 * XREFs of ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PAVElement@DirectUI@@@Z @ 0x69BF0F72
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

struct _DSA *__stdcall CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(
        struct _DSA **a1,
        DirectUI::Element *a2)
{
  int i; // esi
  struct _DSA *result; // eax
  int v4; // ecx
  PVOID ItemPtr; // edi

  for ( i = 0; ; ++i )
  {
    result = *a1;
    v4 = *a1 ? *(_DWORD *)result : 0;
    if ( i >= v4 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(result, i);
    if ( (int)DirectUI::Element::Add(a2, *(struct DirectUI::Element **)ItemPtr) < 0 )
    {
      DirectUI::Element::Destroy(*(DirectUI::Element **)ItemPtr, 1);
    }
    else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0z_EtwEventWriteTransfer((const unsigned __int16 *)ItemPtr + 2);
    }
  }
  return result;
}
