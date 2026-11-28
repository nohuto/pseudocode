/*
 * XREFs of IppInitializePathSet @ 0x1C0157080
 * Callers:
 *     IppCreateCompartment @ 0x1C01674D0 (IppCreateCompartment.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0100624 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall IppInitializePathSet(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  __int64 v5; // r8
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1 + 100;
  v2 = a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xC0u && a2 > IppDefaultMemoryLimitOfBuffers / 0xC0u )
    v2 = IppDefaultMemoryLimitOfBuffers / 0xC0u;
  v4 = TcpipIsServerSKU != 0 ? 0x1F80 : 0;
  memset(a1, 0, 0x1C0uLL);
  a1[83] = v2;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, (unsigned int)(v4 + 128), 0LL, 0LL) )
  {
    RtlInitializeScalableMrswLock((__int64)a1);
    return 0LL;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"path hash table (IPNG)");
    return 3221225626LL;
  }
}
