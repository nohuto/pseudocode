/*
 * XREFs of NtfsCleanIndexRoot @ 0x1C023240C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01EF88C (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexEntry @ 0x1C0231FEC (NtfsCleanIndexEntry.c)
 */

__int64 __fastcall NtfsCleanIndexRoot(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v8; // r15
  int v9; // esi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 result; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 i; // rax
  __int64 v18; // r14

  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v9 = a2 + 8;
    NtfsAttachCorruption_IndexAttribute(
      a1,
      a2,
      1320721,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19D00142711LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320721LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v9, a2, 1320721LL);
  }
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a3 + *(unsigned __int16 *)(a3 + 20);
  if ( v11 >= v10
    || v11 + 48 > v10
    || (*(_BYTE *)(v11 + 28) & 1) != 0 && v11 + 56 > v10
    || (v12 = *(unsigned int *)(v11 + 16), (unsigned int)v12 < 0x10)
    || v12 + v11 + 16 >= v10 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      v11,
      1320749,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19E0014272DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320749LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320749LL);
  }
  _mm_lfence();
  result = *(unsigned int *)(v11 + 16);
  v14 = v11 + 16;
  v15 = *(unsigned __int16 *)(a3 + 10);
  v16 = result + v14;
  if ( *(_BYTE *)(a3 + 9) == 4
    && (result = *(_QWORD *)(v15 + a3), v15 = 0x30003300490024LL, result == 0x30003300490024LL) )
  {
    v8 = 1;
  }
  else if ( (*(_DWORD *)(a2 + 176) & 0x20000000) == 0 )
  {
    return result;
  }
  for ( i = v16 + 16; ; i = v18 + 16 )
  {
    if ( i > v10
      || (result = *(unsigned __int16 *)(v16 + 8), !(_WORD)result)
      || (v18 = v16 + result, v16 + result > v10) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        v15,
        1320796,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19F0014275CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320796LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320796LL);
    }
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
      break;
    NtfsCleanIndexEntry(a1, a2, a3, 0LL, 0LL, (unsigned __int16 *)v16, v16 + result, v8, a4);
    v16 = v18;
  }
  return result;
}
