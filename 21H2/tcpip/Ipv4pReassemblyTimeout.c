/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C0191420
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     IppNetAllocate @ 0x1C009C540 (IppNetAllocate.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindAddressOnInterface @ 0x1C01523F0 (IppFindAddressOnInterface.c)
 *     McTemplateK0qqqqqbr4br4_EtwWriteTransfer @ 0x1C0191EA8 (McTemplateK0qqqqqbr4br4_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4pReassemblyTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // r8d
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // r8
  _OWORD *v10; // rcx
  char *v11; // rbx
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  _QWORD v16[32]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v17; // [rsp+160h] [rbp+60h] BYREF
  __int64 v18; // [rsp+168h] [rbp+68h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  result = (__int64)memset(v16, 0, 0xD0uLL);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)v5;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEC & 0x40) != 0 )
    result = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
               (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
               v3,
               v4,
               *(_DWORD *)(v5 + 8),
               *(_DWORD *)(a1 + 120),
               *(_DWORD *)(a1 + 156),
               *(_DWORD *)(a1 + 160),
               0,
               0LL,
               0LL);
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v5, a1 + 160);
      v8 = result;
      if ( result )
      {
        if ( (unsigned int)(*(_DWORD *)(result + 24) - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v18,
                      (PVOID *)&v17,
                      (unsigned int)*(unsigned __int16 *)(v5 + 130) + 28,
                      (unsigned __int16)(*(_WORD *)(a1 + 136) + 20 + *(_WORD *)(v7 + 8))) >= 0 )
          {
            v10 = v17;
            *v17 = *(_OWORD *)(a1 + 144);
            v11 = (char *)v10 + 20;
            *((_DWORD *)v10 + 4) = *(_DWORD *)(a1 + 160);
            memmove((char *)v10 + 20, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              &v11[*(unsigned __int16 *)(a1 + 136)],
              (const void *)(*(_QWORD *)(v7 + 48) + *(unsigned int *)(v7 + 60)),
              *(unsigned __int16 *)(v7 + 8));
            v12 = v18;
            v13 = dword_1C01FE750;
            v14 = *(_QWORD *)(v18 + 8);
            v15 = *(_DWORD *)(v14 + 24);
            if ( v15 > dword_1C01FE750 )
            {
              *(_DWORD *)(v14 + 88) += v15 - dword_1C01FE750;
              *(_DWORD *)(v14 + 24) = v13;
            }
            v16[0] = v12;
            v16[12] = v5;
            v16[14] = v8;
            LODWORD(v16[17]) = scopeid_unspecified;
            v16[18] = a1 + 156;
            v16[19] = v6;
            LOWORD(v16[25]) = 267;
            IppSendControl(1, (__int64)Ipv4Global, (__int64)v16);
          }
          else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v9,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        return IppDereferenceLocalAddress(v8);
      }
    }
  }
  return result;
}
