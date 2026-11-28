/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01B4D84
 * Callers:
 *     PtClientUninitialize @ 0x1C01B2F00 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B2FA0 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01B4D3C (FseMidlObjectInit.c)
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
