/*
 * XREFs of PinAttributeForRestart @ 0x1C0182ED8
 * Callers:
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 */

BOOLEAN __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG a4,
        PVOID *a5,
        PVOID *a6,
        __int64 *a7)
{
  LARGE_INTEGER v11; // r8
  ULONG v12; // r9d
  int v14; // [rsp+28h] [rbp-20h]

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11.QuadPart = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488));
  if ( *(_DWORD *)(a2 + 356) <= 0x1000u )
  {
    if ( a4 )
      v12 = a4;
    else
      v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  else
  {
    v12 = 4096 - (v11.LowPart & 0xFFF);
  }
  if ( !a4 && *(_DWORD *)(*a7 + 240) == 160 && v12 < *(_DWORD *)(*a7 + 704) )
  {
    *(_DWORD *)(a1 + 448) = 78;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1971975, 0, v14);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x210001E1707LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1971975LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971975LL);
  }
  if ( v12 > 4096 - (v11.LowPart & 0xFFF) || a4 && v12 < a4 )
  {
    *(_DWORD *)(a1 + 448) = 78;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1971991, 0, v14);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x211001E1717LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1971991LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971991LL);
  }
  return NtfsPinStream(a1, *a7, v11, v12, a5, a6);
}
