/*
 * XREFs of sub_180077624 @ 0x180077624
 * Callers:
 *     sub_18000DBA4 @ 0x18000DBA4 (sub_18000DBA4.c)
 *     sub_180025C50 @ 0x180025C50 (sub_180025C50.c)
 *     sub_180076B7C @ 0x180076B7C (sub_180076B7C.c)
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E3960 @ 0x1800E3960 (sub_1800E3960.c)
 *     sub_1800EAD20 @ 0x1800EAD20 (sub_1800EAD20.c)
 *     sub_1800ED340 @ 0x1800ED340 (sub_1800ED340.c)
 *     sub_18020B570 @ 0x18020B570 (sub_18020B570.c)
 *     sub_180273050 @ 0x180273050 (sub_180273050.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180077624(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  unsigned int DeviceCaps; // edi
  int result; // eax
  HDC DC; // rax
  HDC v11; // rbx

  if ( InitOnceExecuteOnce(&InitOnce, (PINIT_ONCE_FN)InitFn, 0LL, 0LL)
    && a1
    && (v6 = (unsigned int (__fastcall *)(__int64, __int64))qword_180701B48,
        v7 = ((__int64 (__fastcall *)(__int64))GetWindowDpiAwarenessContext_0)(a1),
        v6(v7, -4LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(__int64))GetDpiForWindow_0)(a1);
  }
  else
  {
    DC = GetDC(0LL);
    v11 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v11, 90);
      ReleaseDC(0LL, v11);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&InitOnce, (PINIT_ONCE_FN)InitFn, 0LL, 0LL) )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))GetSystemMetricsForDpi_0)(a2, DeviceCaps);
  else
    result = GetSystemMetrics(a2);
  *a3 = result;
  return result;
}
