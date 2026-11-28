/*
 * XREFs of WfpAleGetEpochContext @ 0x1C0124C78
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetEpochContext(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v4 = a1 + 328;
  }
  else
  {
    result = a1 + 328;
    v4 = (a1 + 328) & -(__int64)((*(_DWORD *)(a1 + 32) & 0x1000) != 0);
  }
  *a3 = v4;
  return result;
}
