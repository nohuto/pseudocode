/*
 * XREFs of FseMidlObjectInit @ 0x1C01B641C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4684 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01B6464 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C020AB58, &unk_1C020AB60, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
