/*
 * XREFs of sub_1800676B0 @ 0x1800676B0
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800676B0(__int64 a1)
{
  KillTimer(*(HWND *)(a1 + 24), 3uLL);
  CoFreeUnusedLibraries();
  RtlFlushHeaps();
  *(_BYTE *)(a1 + 104) = 0;
}
