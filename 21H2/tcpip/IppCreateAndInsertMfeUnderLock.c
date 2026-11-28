/*
 * XREFs of IppCreateAndInsertMfeUnderLock @ 0x1C0175544
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfeForPacket @ 0x1C0175814 (IppCreateMfeForPacket.c)
 * Callees:
 *     IppCreateMfe @ 0x1C01756C4 (IppCreateMfe.c)
 *     IppInsertMfeUnderLock @ 0x1C017632C (IppInsertMfeUnderLock.c)
 */

__int64 IppCreateAndInsertMfeUnderLock()
{
  __int64 Mfe; // rax
  __int64 v1; // rbx

  Mfe = IppCreateMfe();
  v1 = Mfe;
  if ( Mfe )
  {
    IppInsertMfeUnderLock(Mfe);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  }
  return v1;
}
