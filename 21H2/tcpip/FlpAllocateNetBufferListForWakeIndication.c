/*
 * XREFs of FlpAllocateNetBufferListForWakeIndication @ 0x1C01A64B4
 * Callers:
 *     FlpPreProcessWakePacketIndication @ 0x1C01A1800 (FlpPreProcessWakePacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAllocateNetBufferListForWakeIndication(void *a1, ULONG a2)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v4; // rbx
  __int64 result; // rax

  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v4 = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
    result = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, v4, 0LL, a2, 0);
    if ( result )
      return result;
    IoFreeMdl(v4);
  }
  return 0LL;
}
