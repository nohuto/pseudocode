/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01B6874
 * Callers:
 *     PtClientUninitialize @ 0x1C01B49F0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4A90 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01B682C (FseMidlObjectInit.c)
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
