/*
 * XREFs of ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69B4C242
 * Callers:
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UAGJIIJ@Z @ 0x69B4A810 (-RealMessage@CPublishedItemsFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20 (_LegacyEnumSpecialTasksByType@8.c)
 *     _EnumCommonTasks@8 @ 0x69AA0630 (_EnumCommonTasks@8.c)
 */

int __thiscall CPublishedItemsFolderViewCB::_OnGetWebViewTasks(struct IUnknown **this, unsigned int a2, void **ppv)
{
  int v3; // esi

  *ppv = 0;
  ppv[1] = 0;
  ppv[2] = 0;
  v3 = LegacyEnumSpecialTasksByType(5, ppv);
  if ( v3 >= 0 )
  {
    v3 = EnumCommonTasks(this[5], ppv + 1);
    if ( v3 < 0 )
      SafeRelease<ICapabilities>((int *)ppv);
  }
  return v3;
}
