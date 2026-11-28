/*
 * XREFs of IPsecInitMasterHashTable @ 0x1C02474B4
 * Callers:
 *     IPSecInitAllModules @ 0x1C023C230 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpHashtableCreateEx @ 0x1C014C740 (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C014C7A0 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014CFE8 (WfpCreateFastRWLock.c)
 */

__int64 __fastcall IPsecInitMasterHashTable(_DWORD *a1)
{
  unsigned int v2; // edx
  ULONG v3; // ecx
  __int64 FastRWLock; // rbx

  v2 = 6;
  do
  {
    v3 = gIPsecNumHashEntryBits + 1;
    v2 >>= 1;
    ++gIPsecNumHashEntryBits;
    gIPsecHashEntryBitMask = (2 * gIPsecHashEntryBitMask) | 1;
  }
  while ( v2 );
  FastRWLock = WfpHashtableCreateEx(v3, &gIPsecMasterHashTable);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_7:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitMasterHashTable");
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
