/*
 * XREFs of EfsCleanup @ 0x1C0287750
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0287810 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C00607A8 (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C0286E00 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert(a1, 5LL, 2580LL, 3221225473LL);
    EfspDevCryptoSetup(a3, 1);
  }
}
