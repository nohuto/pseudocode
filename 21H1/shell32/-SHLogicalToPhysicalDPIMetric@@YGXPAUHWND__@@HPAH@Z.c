/*
 * XREFs of ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9 (-_UpdateGrip@CAutoComplete@@IAEXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067 (-CalculateSize@CIconListControl@@AAEXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C0F24 (-SetupPinnedImageList@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D (-UpdateIcon@CSplitButton@@AAEXH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 *     ?GetDefaultSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3EB50 (-GetDefaultSpacing@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     ?CanScroll@CScrollingHwnd@@UAGJPBUtagPOINT@@PAH@Z @ 0x69A8E820 (-CanScroll@CScrollingHwnd@@UAGJPBUtagPOINT@@PAH@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ComputeSystemDPI@@YGXPAH0@Z @ 0x6994C9B6 (-ComputeSystemDPI@@YGXPAH0@Z.c)
 */

void __userpurge SHLogicalToPhysicalDPIMetric(int a1@<edx>, struct HWND__ *a2@<ecx>, HWND a3, int a4, int *a5)
{
  int (__stdcall *v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // edi
  struct DPI_AWARENESS_CONTEXT__ *WindowDpiAwarenessContext; // eax
  int DpiForWindow; // esi
  int SystemMetricsForDpi; // eax
  int *v10; // [esp+0h] [ebp-14h]
  int *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+Ch] [ebp-8h]

  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0, 0)
    && a2
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        WindowDpiAwarenessContext = s_pfnGetWindowDpiAwarenessContext(a2),
        ((int (__thiscall *)(int (__stdcall *)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *), struct DPI_AWARENESS_CONTEXT__ *))v6)(
          v6,
          WindowDpiAwarenessContext)) )
  {
    DpiForWindow = s_pfnGetDpiForWindow(a2);
  }
  else
  {
    ComputeSystemDPI(v10, v11);
    DpiForWindow = v12;
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0, 0) )
    SystemMetricsForDpi = s_pfnGetSystemMetricsForDpi(a1, DpiForWindow);
  else
    SystemMetricsForDpi = GetSystemMetrics(a1);
  *(_DWORD *)a3 = SystemMetricsForDpi;
}
