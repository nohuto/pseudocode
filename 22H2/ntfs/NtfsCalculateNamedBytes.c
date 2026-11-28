/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C0022A8C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 i; // rax
  int v5; // ecx

  v2 = a2 + 832;
  v3 = 0;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(v2, i) )
  {
    *(_BYTE *)(i + 12) = 0;
    v5 = *(unsigned __int16 *)(*(_QWORD *)(i + 32) + 32LL);
    if ( (_WORD)v5 )
      v3 += v5 + 6;
  }
  return v3;
}
