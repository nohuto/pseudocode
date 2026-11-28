/*
 * XREFs of ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x103259C7
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x10323A70 (-GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x1032419C (-GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x10325D2F (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z @ 0x103D53D6 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YGIPAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ComputeSystemDPI@@YGXPAH0@Z @ 0x10323323 (-ComputeSystemDPI@@YGXPAH0@Z.c)
 */

void __userpurge SHComputeDPI(int *a1@<edx>, struct HWND__ *a2@<ecx>, HWND a3, int *a4, int *a5)
{
  struct DPI_AWARENESS_CONTEXT__ *v7; // eax
  int v8; // eax
  int v9; // ecx
  struct DPI_AWARENESS_CONTEXT__ *v10; // [esp+0h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0, 0)
    && a2
    && (v7 = ((struct DPI_AWARENESS_CONTEXT__ *(__stdcall *)(struct HWND__ *))s_pfnGetWindowDpiAwarenessContext)(a2),
        ((int (__stdcall *)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *))s_pfnAreDpiAwarenessContextsEqual)(
          v7,
          v10)) )
  {
    v8 = ((int (__stdcall *)(struct HWND__ *))s_pfnGetDpiForWindow)(a2);
    v9 = v8;
  }
  else
  {
    ComputeSystemDPI(&v12, &v11);
    v8 = v12;
    v9 = v11;
  }
  if ( a1 )
    *a1 = v8;
  if ( a3 )
    *(_DWORD *)a3 = v9;
}
