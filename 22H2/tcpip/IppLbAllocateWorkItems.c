/*
 * XREFs of IppLbAllocateWorkItems @ 0x1C016AB58
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C016B2C0 (IppLoopbackUpdateECs.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateWorkItems(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v6; // rdx
  PVOID PoolWithTag; // rax
  const wchar_t *v8; // r9
  int v9; // ebp
  __int64 i; // rdi

  v2 = *(_QWORD *)(a1 + 20256);
  v3 = 0;
  v6 = v2;
  if ( !v2 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x776C5049u);
    *(_QWORD *)(a1 + 20256) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
        return (unsigned int)-1073741670;
      v8 = L"loopback workitem array (IPNG)";
LABEL_17:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v8);
      return (unsigned int)-1073741670;
    }
    memset(PoolWithTag, 0, 0x80uLL);
    v2 = *(_QWORD *)(a1 + 20256);
    v6 = v2;
  }
  if ( !*(_QWORD *)(v6 + 8LL * (a2 - 1)) )
  {
    v9 = 0;
    if ( a2 )
    {
      for ( i = 0LL; ; i += 8LL )
      {
        if ( !*(_QWORD *)(i + v2) )
        {
          *(_QWORD *)(i + *(_QWORD *)(a1 + 20256)) = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
          v2 = *(_QWORD *)(a1 + 20256);
          if ( !*(_QWORD *)(i + v2) )
            break;
        }
        if ( ++v9 >= a2 )
          return v3;
      }
      if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
        return (unsigned int)-1073741670;
      v8 = L"loopback workitem (IPNG)";
      goto LABEL_17;
    }
  }
  return v3;
}
