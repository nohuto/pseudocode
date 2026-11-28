/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C0087810
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDirect @ 0x1C008799C (IppSendDirect.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  IN6_ADDR *v10; // r14
  unsigned __int16 v11; // dx
  size_t v13; // r15
  unsigned __int16 v14; // bx
  __int64 result; // rax
  __int64 v16; // r8
  UCHAR v17; // al
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v19; // [rsp+58h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 48);
  v10 = a6;
  v11 = *(_WORD *)(a2 + 130) + 40;
  v19 = 0LL;
  v13 = *(unsigned __int8 *)(v7 + 10);
  v18 = 0LL;
  if ( !a6 )
  {
    v17 = *(_BYTE *)(a7 + 13);
    v10 = &v19;
    v19 = in6addr_solicitednodemulticastprefix;
    v19.u.Byte[13] = v17;
    v19.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x210) != 0x10 || (v14 = v13 + 2, !a5) )
    v14 = 0;
  result = NetioPhAllocatePacket(&v18, (unsigned __int16)(v11 + v14 + 24), v11);
  if ( result )
  {
    *(_QWORD *)result = 135LL;
    *(_OWORD *)(result + 8) = *(_OWORD *)a7;
    if ( v14 )
    {
      *(_BYTE *)(result + 24) = 1;
      *(_BYTE *)(result + 25) = v14 >> 3;
      memmove((void *)(result + 26), (const void *)(*(_QWORD *)(a2 + 48) + 324LL), v13);
    }
    result = IppSendDirect(a2, a3, a4, a5, (__int64)v10, 58, 0LL);
    ++dword_1C01F9370;
    ++dword_1C01F9594;
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    return McTemplateK0z_EtwWriteTransfer(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_MEMORY_FAILURES,
             v16,
             L"NS packet (IPNG)");
  }
  return result;
}
