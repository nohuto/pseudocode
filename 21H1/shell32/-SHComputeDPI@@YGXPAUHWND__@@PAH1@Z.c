/*
 * XREFs of ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923
 * Callers:
 *     ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC (-SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C8DF (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagRECT@@PBU2@@Z @ 0x69A8F135 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagRECT@@PBU2@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AAE?AUtagSIZE@@XZ @ 0x69B22BB2 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AAE-AUtagSIZE@@XZ.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AAEHXZ @ 0x69BB9C88 (-ComputeMetricsTableIndex@CRatingsControl@@AAEHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z @ 0x69BCC192 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AAEJPAUIItemCollection@@@Z.c)
 *     ?IsHighDPI@@YGHPAUHWND__@@@Z @ 0x69CB8B20 (-IsHighDPI@@YGHPAUHWND__@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z @ 0x69D03EE7 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ComputeSystemDPI@@YGXPAH0@Z @ 0x6994C9B6 (-ComputeSystemDPI@@YGXPAH0@Z.c)
 */

void __userpurge SHComputeDPI(int *a1@<edx>, struct HWND__ *a2@<ecx>, HWND a3, int *a4, int *a5)
{
  int (__stdcall *v6)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // edi
  struct DPI_AWARENESS_CONTEXT__ *WindowDpiAwarenessContext; // eax
  int DpiForWindow; // eax
  int v9; // edx
  int *v10; // [esp+0h] [ebp-14h]
  int *v11; // [esp+4h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]

  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0, 0)
    && a2
    && (v6 = s_pfnAreDpiAwarenessContextsEqual,
        WindowDpiAwarenessContext = s_pfnGetWindowDpiAwarenessContext(a2),
        ((int (__thiscall *)(int (__stdcall *)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *), struct DPI_AWARENESS_CONTEXT__ *))v6)(
          v6,
          WindowDpiAwarenessContext)) )
  {
    DpiForWindow = s_pfnGetDpiForWindow(a2);
    v9 = DpiForWindow;
  }
  else
  {
    ComputeSystemDPI(v10, v11);
    DpiForWindow = v14;
    v9 = v13;
  }
  if ( a1 )
    *a1 = DpiForWindow;
  if ( a3 )
    *(_DWORD *)a3 = v9;
}
