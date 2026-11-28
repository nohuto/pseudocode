/*
 * XREFs of NtfsRepairPrepareEventLogData @ 0x1C024FB64
 * Callers:
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRepairLogExpandMsgs @ 0x1C024EED4 (NtfsRepairLogExpandMsgs.c)
 */

__int64 __fastcall NtfsRepairPrepareEventLogData(_DWORD *a1, unsigned int a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)(a5 + 28) = NtfsRepairStatistics;
  *(_OWORD *)(a5 + 44) = xmmword_1C00967B0;
  *(_OWORD *)(a5 + 60) = xmmword_1C00967C0;
  *(_OWORD *)(a5 + 76) = xmmword_1C00967D0;
  *(_OWORD *)(a5 + 92) = xmmword_1C00967E0;
  *(_OWORD *)(a5 + 108) = xmmword_1C00967F0;
  *(_OWORD *)(a5 + 124) = xmmword_1C0096800;
  *(_QWORD *)(a5 + 140) = qword_1C0096810;
  result = (unsigned int)dword_1C0096818;
  *(_DWORD *)(a5 + 148) = dword_1C0096818;
  if ( a3 )
    return NtfsRepairLogExpandMsgs(a1, a2, a3, a4);
  *a4 = 0;
  return result;
}
