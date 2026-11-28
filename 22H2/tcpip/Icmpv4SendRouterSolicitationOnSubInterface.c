/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C018A8B0
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C018A84C (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C006234C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C009A690 (IppNetAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const IN_ADDR *v3; // rdi
  __int64 v6; // r8
  __int64 v7; // [rsp+38h] [rbp-30h]
  _QWORD *v8; // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = &in4addr_broadcast;
  v9 = 0LL;
  v8 = 0LL;
  if ( (*(_BYTE *)(v2 + 409) & 0x40) == 0 )
    v3 = &in4addr_allroutersonlink;
  if ( (int)IppNetAllocate(&v9, (PVOID *)&v8, (unsigned __int16)(*(_WORD *)(v2 + 130) + 20), 8u) >= 0 )
  {
    *v8 = 10LL;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, (__int64)v3, 1u, 0LL, v7, v9);
    ++dword_1C01FDDE0;
    ++dword_1C01FDE10;
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"IPv4 router solicitation packet (IPNG)");
  }
}
