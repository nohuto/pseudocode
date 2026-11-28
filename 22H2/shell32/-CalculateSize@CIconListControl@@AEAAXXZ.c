/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180019A44
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800198E0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180310640 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18003497C (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B5C04 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  HWND v3; // rdi
  int v4; // eax
  int (*v5)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-18h] BYREF
  int v9[5]; // [rsp+24h] [rbp-14h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 49, v9);
  SHLogicalToPhysicalDPIMetric(this[13], 50, &v8);
  v2 = *((_DWORD *)this + 101);
  v3 = this[13];
  v4 = v2;
  if ( !v2 )
  {
    v2 = v8;
    v4 = v9[0];
  }
  *((_DWORD *)this + 96) = v2;
  *((_DWORD *)this + 95) = v4;
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && v3
    && (v5 = s_pfnAreDpiAwarenessContextsEqual,
        v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(v3),
        ((unsigned int (__fastcall *)(__int64, __int64))v5)(v6, -4LL)) )
  {
    v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(v3);
  }
  else
  {
    ComputeSystemDPI(&v8, v9);
    v7 = v8;
  }
  *((_DWORD *)this + 97) = MulDiv(2, v7, 96);
}
