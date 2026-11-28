/*
 * XREFs of Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C018A9AC
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018A42C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppNetAllocate @ 0x1C009A690 (IppNetAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

_WORD *__fastcall Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
        _QWORD *a1,
        __int64 *a2,
        unsigned int a3,
        ULONG a4,
        __int16 a5)
{
  __int64 v6; // r8
  _WORD *result; // rax
  _QWORD *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( (int)IppNetAllocate(a2, (PVOID *)&v8, a3, a4) >= 0 )
  {
    result = v8;
    *v8 = 0LL;
    result[3] = a5;
    *a1 = result + 4;
    *(_BYTE *)result = 9;
    *((_BYTE *)result + 5) = 2;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 router advertisement packet (IPNG)");
    *a1 = 0LL;
    return 0LL;
  }
  return result;
}
