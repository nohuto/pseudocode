/*
 * XREFs of IppInitializeIpnLockedSet @ 0x1C0162240
 * Callers:
 *     IppCreateCompartment @ 0x1C0168D40 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeIpnLockedSet(KSPIN_LOCK *SpinLock, int a2)
{
  unsigned int v3; // r8d
  bool v4; // cf
  __int64 v5; // r8
  PKSPIN_LOCK v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = SpinLock + 2;
  v3 = 8 * a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0x88u && v3 > IppDefaultMemoryLimitOfBuffers / 0x88u )
    v3 = IppDefaultMemoryLimitOfBuffers / 0x88u;
  v4 = TcpipIsServerSKU != 0;
  *((_DWORD *)SpinLock + 15) = v3;
  *((_DWORD *)SpinLock + 14) = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, v4 ? 256 : 128, 0LL, 0LL) )
  {
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    return 3221225626LL;
  }
}
