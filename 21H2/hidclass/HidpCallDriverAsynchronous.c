/*
 * XREFs of HidpCallDriverAsynchronous @ 0x1C0017284
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpGetDeviceString @ 0x1C001A084 (HidpGetDeviceString.c)
 *     HidpGetIndexedString @ 0x1C001A1DC (HidpGetIndexedString.c)
 *     HidpGetMsGenreDescriptor @ 0x1C001A2C0 (HidpGetMsGenreDescriptor.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 */

__int64 __fastcall HidpCallDriverAsynchronous(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64) + 32LL;
  *(_QWORD *)(v2 - 16) = HidpAsynchronousCallCompletion;
  *(_QWORD *)(v2 - 8) = v3;
  *(_BYTE *)(v2 - 69) = -32;
  return HidpCallDriver(a1, a2);
}
