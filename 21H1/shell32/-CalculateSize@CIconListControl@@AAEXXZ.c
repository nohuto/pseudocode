/*
 * XREFs of ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z @ 0x698BDCD0 (-v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UAGJXZ @ 0x69B0D800 (-OnDPIChanged@CIconListControl@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?ComputeSystemDPI@@YGXPAH0@Z @ 0x6994C9B6 (-ComputeSystemDPI@@YGXPAH0@Z.c)
 */

void __thiscall CIconListControl::CalculateSize(CIconListControl *this)
{
  int v2; // eax
  int unused; // ecx
  int v4; // esi
  int (__stdcall *v5)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // edi
  struct DPI_AWARENESS_CONTEXT__ *WindowDpiAwarenessContext; // eax
  int DpiForWindow; // eax
  int v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+0h] [ebp-10h]
  int *v10; // [esp+0h] [ebp-10h]
  int *v11; // [esp+4h] [ebp-Ch]
  int *v12; // [esp+4h] [ebp-Ch]
  int *v13; // [esp+4h] [ebp-Ch]
  HWND__ v14; // [esp+8h] [ebp-8h] BYREF
  HWND__ v15; // [esp+Ch] [ebp-4h] BYREF

  SHLogicalToPhysicalDPIMetric(&v15, v8, v11);
  SHLogicalToPhysicalDPIMetric(&v14, v9, v12);
  v2 = *((_DWORD *)this + 64);
  unused = v15.unused;
  if ( v2 )
    unused = *((_DWORD *)this + 64);
  *((_DWORD *)this + 58) = unused;
  if ( !v2 )
    v2 = v14.unused;
  v4 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 59) = v2;
  v15.unused = v4;
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0, 0)
    && v4
    && (v5 = s_pfnAreDpiAwarenessContextsEqual,
        WindowDpiAwarenessContext = s_pfnGetWindowDpiAwarenessContext((struct HWND__ *)v15.unused),
        ((int (__thiscall *)(int (__stdcall *)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *), struct DPI_AWARENESS_CONTEXT__ *))v5)(
          v5,
          WindowDpiAwarenessContext)) )
  {
    DpiForWindow = s_pfnGetDpiForWindow((struct HWND__ *)v15.unused);
  }
  else
  {
    ComputeSystemDPI(v10, v13);
    DpiForWindow = v14.unused;
  }
  *((_DWORD *)this + 60) = MulDiv(2, DpiForWindow, 96);
}
