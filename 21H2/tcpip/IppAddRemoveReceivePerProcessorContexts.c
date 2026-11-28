/*
 * XREFs of IppAddRemoveReceivePerProcessorContexts @ 0x1C015FA90
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C014EBBC (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddRemoveReceivePerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  void *v6; // rcx
  PVOID PoolWithTag; // rax
  __int64 v8; // r8
  const wchar_t *v9; // r9
  PVOID v10; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 3221225485LL;
      v5 = (void *)*((_QWORD *)qword_1C020AED8 + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)qword_1C020AED8 + v2) = 0LL;
      }
      v6 = (void *)*((_QWORD *)qword_1C020AEE0 + v2);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *((_QWORD *)qword_1C020AEE0 + v2) = 0LL;
      }
    }
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x5208uLL, 0x71725049u);
  *((_QWORD *)qword_1C020AED8 + v2) = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return 3221225626LL;
    v9 = L"receive per processor state (IPNG)";
LABEL_17:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v9);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x5208uLL);
  v10 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1340uLL, 0x71725049u);
  *((_QWORD *)qword_1C020AEE0 + v2) = v10;
  if ( !v10 )
  {
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DE3 & 8) == 0 )
      return 3221225626LL;
    v9 = L"pre-validated receive per processor state (IPNG)";
    goto LABEL_17;
  }
  memset(v10, 0, 0x1340uLL);
  return 0LL;
}
