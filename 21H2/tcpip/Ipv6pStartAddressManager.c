/*
 * XREFs of Ipv6pStartAddressManager @ 0x1C0199190
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeBlockType @ 0x1C016AE78 (IppInitializeBlockType.c)
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // r8
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  Pool = FsbCreatePool(240LL, 0LL, 1634547273LL, 0LL);
  *(_QWORD *)(a1 + 20184) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"IPv6 multicast address pool (IPNG)");
    return (unsigned int)-2147483643;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20136), 0xE8u, 0x61753649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv6 unicast address pool (IPNG)");
    goto LABEL_20;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20168), 0x78u, 0x61613649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv6 anycast address pool (IPNG)");
LABEL_19:
    HfDestroyFactory(a1 + 20144);
    FsbDestroyPool(*(_QWORD *)(a1 + 20136));
LABEL_20:
    FsbDestroyPool(*(_QWORD *)(a1 + 20184));
    return (unsigned int)v4;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 20120), 0x38u, 0x69613649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv6 address identifier pool (IPNG)");
    HfDestroyFactory(a1 + 20176);
    FsbDestroyPool(*(_QWORD *)(a1 + 20168));
    goto LABEL_19;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x1000u);
  return 0LL;
}
