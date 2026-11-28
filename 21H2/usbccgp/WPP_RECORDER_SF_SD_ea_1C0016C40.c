/*
 * XREFs of WPP_RECORDER_SF_SD @ 0x1C0016C40
 * Callers:
 *     GetCdcFlags @ 0x1C002E19C (GetCdcFlags.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_SD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  unsigned __int64 ProcessorHistory; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, const WCHAR *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.ActiveThreadCount)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
      10LL,
      L"CdcFlags",
      18LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 10;
  return WppAutoLogTrace(
           ProcessorHistory,
           4LL,
           1LL,
           &WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
           v8,
           L"CdcFlags",
           18LL,
           va);
}
