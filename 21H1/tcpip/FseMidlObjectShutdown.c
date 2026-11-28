/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01B6464
 * Callers:
 *     PtClientUninitialize @ 0x1C01B45E4 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4684 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01B641C (FseMidlObjectInit.c)
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
    result = MesHandleFree(gFseMidlObject);
  gFseMidlObject = 0LL;
  return result;
}
