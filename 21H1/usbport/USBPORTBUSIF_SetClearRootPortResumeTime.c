/*
 * XREFs of USBPORTBUSIF_SetClearRootPortResumeTime @ 0x1C00355B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     MPf_SetClearPortResumeTime @ 0x1C0031764 (MPf_SetClearPortResumeTime.c)
 */

void __fastcall USBPORTBUSIF_SetClearRootPortResumeTime(ULONG_PTR a1, ULONG_PTR a2, char a3, char a4)
{
  ULONG_PTR v8; // rbx
  int *v9; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(int **)(*(_QWORD *)(v8 + 16) + 64LL);
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x48766544u);
  MPf_SetClearPortResumeTime(v9, *(_WORD *)(a2 + 496), a3, a4);
}
