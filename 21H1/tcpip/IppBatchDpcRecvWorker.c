/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C016B7FC
 * Callers:
 *     IppBatchDpcWorker @ 0x1C016B910 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C016B93C (IppBatchRecvPacket.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C006DF5C (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppFlcReceivePacketsCore(*(_QWORD *)(v1 + 16), *(_QWORD **)v1, 1, 0);
    result = IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
  return result;
}
