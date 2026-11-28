/*
 * XREFs of IppDereferenceMfe @ 0x1C0175A00
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C00444E4 (IppMfeSetTimeOut.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0175814 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176030 (IppGetAllMulticastForwardingParameters.c)
 *     IppRemoveMfeUnderLock @ 0x1C01768B0 (IppRemoveMfeUnderLock.c)
 * Callees:
 *     IppCleanupMfe @ 0x1C017501C (IppCleanupMfe.c)
 */

__int64 __fastcall IppDereferenceMfe(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( *(int *)(a1 + 16) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupMfe((_QWORD *)a1);
  return v1;
}
