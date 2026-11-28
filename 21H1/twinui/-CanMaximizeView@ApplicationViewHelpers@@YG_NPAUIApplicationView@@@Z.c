/*
 * XREFs of ?CanMaximizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC03A
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@@Z @ 0x10388B35 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IAE_NPAUIApplicationView@@ABV-$CCoSimple.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 */

char __thiscall ApplicationViewHelpers::CanMaximizeView(_DWORD **ecx0)
{
  char v1; // bl
  HWND WindowForView; // eax

  v1 = 0;
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(ecx0);
  if ( WindowForView )
    return ((unsigned int)GetWindowLongW(WindowForView, -16) >> 16) & 1;
  return v1;
}
