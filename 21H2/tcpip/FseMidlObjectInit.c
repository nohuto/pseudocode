/*
 * XREFs of FseMidlObjectInit @ 0x1C01B682C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4A90 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01B6874 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C020BEC0, &unk_1C020BEC8, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
