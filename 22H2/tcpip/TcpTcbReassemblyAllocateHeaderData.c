/*
 * XREFs of TcpTcbReassemblyAllocateHeaderData @ 0x1C00666B8
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0067220 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpTcbReassemblyAllocateHeaderData(__int64 a1, unsigned int a2)
{
  _QWORD *PoolWithTagPriority; // rbx
  PVOID v5; // rax
  _QWORD *result; // rax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x48526354u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v5 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, a2, 0x42526354u, LowPoolPriority);
    PoolWithTagPriority[2] = v5;
    if ( v5 )
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL),
        v5,
        a2,
        &v7);
      *PoolWithTagPriority = 0LL;
      result = PoolWithTagPriority;
      *((_DWORD *)PoolWithTagPriority + 2) = a2;
      return result;
    }
    ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
  }
  return 0LL;
}
