/*
 * XREFs of IppAllocateSubInterface @ 0x1C0150C5C
 * Callers:
 *     IppCreateSubInterface @ 0x1C0151D9C (IppCreateSubInterface.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *IppAllocateSubInterface()
{
  SIZE_T v0; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 v2; // r8
  _QWORD *v3; // rbx

  v0 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 112;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x69735049u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v0);
    v3[12] = v3 + 14;
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"subinterface (IPNG)");
  }
  return v3;
}
