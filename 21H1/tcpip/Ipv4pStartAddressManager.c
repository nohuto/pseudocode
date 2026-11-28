/*
 * XREFs of Ipv4pStartAddressManager @ 0x1C018F9F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeBlockType @ 0x1C016AED8 (IppInitializeBlockType.c)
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
  *(_QWORD *)(a1 + 18080) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"IPv4 multicast address pool (IPNG)");
    return (unsigned int)-2147483643;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18032), 0xD4u, 0x61753449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv4 unicast address pool (IPNG)");
    goto LABEL_20;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18048), 0x6Cu, 0x61623449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 broadcast address pool (IPNG)");
LABEL_19:
    HfDestroyFactory(a1 + 18040);
    FsbDestroyPool(*(_QWORD *)(a1 + 18032));
LABEL_20:
    FsbDestroyPool(*(_QWORD *)(a1 + 18080));
    return (unsigned int)v4;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18016), 0x30u, 0x69613449u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 address identifier pool (IPNG)");
    HfDestroyFactory(a1 + 18056);
    FsbDestroyPool(*(_QWORD *)(a1 + 18048));
    goto LABEL_19;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x1000u);
  return 0LL;
}
