/*
 * XREFs of Ipv6pReassemblyTimeout @ 0x1C019A530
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

int __fastcall Ipv6pReassemblyTimeout(__int64 a1)
{
  __int64 AddressOnInterface; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // r8
  _OWORD *v10; // rax
  char *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // ecx
  _QWORD v18[32]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v19; // [rsp+160h] [rbp+60h] BYREF
  __int64 v20; // [rsp+168h] [rbp+68h] BYREF

  v20 = 0LL;
  v19 = 0LL;
  LODWORD(AddressOnInterface) = (unsigned int)memset(v18, 0, 0xD0uLL);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)v5;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEC & 0x40) != 0 )
    LODWORD(AddressOnInterface) = McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
                                    MICROSOFT_TCPIP_PROVIDER_Context,
                                    v3,
                                    v4,
                                    *(_DWORD *)(v5 + 8),
                                    *(_DWORD *)(a1 + 120),
                                    0,
                                    0,
                                    16,
                                    a1 + 152,
                                    a1 + 168);
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      AddressOnInterface = IppFindAddressOnInterface(v5, a1 + 168);
      v8 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 3 )
        {
          if ( (int)IppNetAllocate(
                      &v20,
                      (PVOID *)&v19,
                      (unsigned int)*(unsigned __int16 *)(v5 + 130) + 48,
                      (unsigned int)(unsigned __int16)(*(_WORD *)(v7 + 8) + *(_WORD *)(a1 + 136) + 8) + 40) >= 0 )
          {
            v10 = v19;
            *v19 = *(_OWORD *)(a1 + 144);
            v11 = (char *)v10 + 40;
            v10[1] = *(_OWORD *)(a1 + 160);
            *((_QWORD *)v10 + 4) = *(_QWORD *)(a1 + 176);
            memmove((char *)v10 + 40, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            v12 = *(unsigned __int16 *)(a1 + 136);
            v11[v12] = *(_BYTE *)(a1 + 190);
            *(_WORD *)&v11[v12 + 2] = 256;
            v11[v12 + 1] = 0;
            *(_DWORD *)&v11[v12 + 4] = *(_DWORD *)(a1 + 120);
            memmove(
              &v11[v12 + 8],
              (const void *)(*(_QWORD *)(v7 + 48) + *(unsigned int *)(v7 + 60)),
              *(unsigned __int16 *)(v7 + 8));
            v13 = v20;
            v14 = dword_1C01F8CE0;
            v15 = *(_QWORD *)(v20 + 8);
            v16 = *(_DWORD *)(v15 + 24);
            if ( v16 > dword_1C01F8CE0 )
            {
              *(_DWORD *)(v15 + 88) += v16 - dword_1C01F8CE0;
              *(_DWORD *)(v15 + 24) = v14;
            }
            v18[0] = v13;
            v18[12] = v5;
            v18[14] = v8;
            LODWORD(v18[17]) = scopeid_unspecified;
            v18[18] = a1 + 152;
            v18[19] = v6;
            LOWORD(v18[25]) = 259;
            IppSendControl(1, (__int64)Ipv6Global, (__int64)v18);
          }
          else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v9,
              L"IPv6 fragment packet (IPNG)");
          }
        }
        LODWORD(AddressOnInterface) = IppDereferenceLocalAddress(v8);
      }
    }
  }
  return AddressOnInterface;
}
