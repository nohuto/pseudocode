/*
 * XREFs of NtfsRepairGetTopLevelIrpContext @ 0x1C005266C
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairGetTopLevelIrpContext(__int64 a1)
{
  PIRP TopLevelIrp; // rax
  __int64 result; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  if ( !TopLevelIrp )
    return *(_QWORD *)(a1 + 136);
  if ( !*((_BYTE *)TopLevelIrp + 1) )
    return *(_QWORD *)(a1 + 136);
  result = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
  if ( (*(_DWORD *)(result + 4) & 0x200) == 0 )
    return *(_QWORD *)(a1 + 136);
  return result;
}
