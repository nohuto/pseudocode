/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C018E020
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeBlockType @ 0x1C0169608 (IppInitializeBlockType.c)
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // r8
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  Pool = FsbCreatePool(228LL, 0LL, 1634546761LL, 0LL);
  *(_QWORD *)(a1 + 20184) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"IPv4 multicast address pool (IPNG)");
    return (unsigned int)-2147483643;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20136), 0xDCu, 0x61753449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv4 unicast address pool (IPNG)");
    goto LABEL_20;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20152), 0x6Cu, 0x61623449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 broadcast address pool (IPNG)");
LABEL_19:
    HfDestroyFactory(a1 + 20144);
    FsbDestroyPool(*(_QWORD *)(a1 + 20136));
LABEL_20:
    FsbDestroyPool(*(_QWORD *)(a1 + 20184));
    return (unsigned int)v4;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20120), 0x30u, 0x69613449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 address identifier pool (IPNG)");
    HfDestroyFactory(a1 + 20160);
    FsbDestroyPool(*(_QWORD *)(a1 + 20152));
    goto LABEL_19;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x1000u);
  return 0LL;
}
