/*
 * XREFs of IppInitializePerProcBatchState @ 0x1C016BD30
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  int v3; // ebp
  _QWORD *v4; // rbx
  unsigned int v5; // esi
  SIZE_T v8; // rbp
  PVOID PoolWithTag; // rax
  __int64 v10; // r8
  _OWORD *v11; // rax
  const wchar_t *v12; // r9
  int result; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  v3 = 328 * *a3;
  v4 = DeferredContext + 80;
  ProcNumber = 0;
  v5 = 0;
  v8 = (unsigned int)(v3 + 8);
  do
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x61625049u);
    *v4 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      {
        v12 = L"send batch context (IPNG)";
LABEL_13:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, v12);
      }
      return -1073741670;
    }
    memset(PoolWithTag, 0, v8);
    ++v5;
    ++v4;
  }
  while ( v5 < 2 );
  v11 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61625049u);
  *((_QWORD *)DeferredContext + 9) = v11;
  if ( !v11 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    {
      v12 = L"receive batch context (IPNG)";
      goto LABEL_13;
    }
    return -1073741670;
  }
  *v11 = 0LL;
  v11[1] = 0LL;
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  return result;
}
