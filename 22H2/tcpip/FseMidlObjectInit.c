/*
 * XREFs of FseMidlObjectInit @ 0x1C01B4D3C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B2FA0 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01B4D84 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C020AC90, &unk_1C020AC98, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
