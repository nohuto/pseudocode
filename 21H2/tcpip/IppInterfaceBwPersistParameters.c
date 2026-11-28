/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1C008F7E0
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008D910 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppDeleteSubInterface @ 0x1C01521F0 (IppDeleteSubInterface.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  char *result; // rax
  __int64 v3; // r8
  char *v4; // rbx

  result = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x676E7049u);
  v4 = result;
  if ( result )
  {
    memset(result, 0, 0x68uLL);
    *(_OWORD *)(v4 + 24) = *(_OWORD *)(a1 + 928);
    *((_QWORD *)v4 + 5) = *(_QWORD *)(a1 + 16);
    *((_OWORD *)v4 + 3) = *(_OWORD *)(a1 + 952);
    *((_OWORD *)v4 + 4) = *(_OWORD *)(a1 + 968);
    *((_OWORD *)v4 + 5) = *(_OWORD *)(a1 + 984);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
    *((_QWORD *)v4 + 12) = a1;
    *((_QWORD *)v4 + 1) = IppInterfaceBwPersistParametersWorker;
    *((_QWORD *)v4 + 2) = v4;
    return (char *)NetioInsertWorkQueue(a1 + 248, v4);
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    return (char *)McTemplateK0z_EtwWriteTransfer(
                     &MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v3,
                     L"bandwidth persist workitem (IPNG)");
  }
  return result;
}
