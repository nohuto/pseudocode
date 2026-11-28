/*
 * XREFs of IppPreparePacketChecksum @ 0x1C00359A0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 * Callees:
 *     Feature_Servicing_UdpLargeMtu_30817344__private_IsEnabled @ 0x1C009C0B4 (Feature_Servicing_UdpLargeMtu_30817344__private_IsEnabled.c)
 *     IppGetMtuFromNextHop @ 0x1C015D610 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C018484C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02449DC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v3; // r12
  __int64 v4; // rdx
  char v5; // r14
  char v6; // r15
  char v7; // bp
  __int64 v8; // r13
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi
  char DoesIPsecInterfereWithL4Xsum; // al
  __int64 v13; // rbx
  __int16 v14; // ax
  __int64 v15; // rcx
  char v16; // dl
  unsigned int MtuFromNextHop; // edx
  int IsEnabled; // eax
  int v19; // edx
  bool v20; // cc
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // r8d
  __int64 *v25; // rax
  int v26; // eax
  __int64 v27; // r12
  int v28; // r14d
  __int64 *i; // rbx
  unsigned int v30; // ebp
  __int64 *v31; // rsi
  unsigned __int32 v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int16 v35; // r8
  __int64 v36; // r10
  unsigned int v37; // edx
  __int64 v38; // rcx
  _QWORD v39[11]; // [rsp+30h] [rbp-58h] BYREF
  char v41; // [rsp+98h] [rbp+10h]
  char v42; // [rsp+A0h] [rbp+18h]
  __int64 v43; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = 0;
  v6 = 0;
  v41 = 0;
  v7 = 0;
  v42 = 0;
  v8 = *(_QWORD *)(a2 + 8);
  result = 0xFFFFLL;
  v10 = a1;
  v11 = *(_QWORD *)(v4 + 8);
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v8 + 136) & 0x400000) != 0 )
    {
      v3 = 1;
      v41 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(
                                       *(_QWORD *)(a2 + 8),
                                       v11 + 16,
                                       *(unsigned __int16 *)(a2 + 104));
      v4 = *(_QWORD *)(a2 + 208);
      v5 = DoesIPsecInterfereWithL4Xsum;
      v42 = DoesIPsecInterfereWithL4Xsum;
    }
    if ( *(_DWORD *)v4 == 1634496585 )
    {
      v13 = 2LL * (*(_WORD *)(v10 + 28) & 1);
      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v13 + 5))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v13 + 6))
        || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v13 + 4)) )
      {
        v7 = 1;
      }
      v10 = a1;
    }
    if ( (!v3 || !v5) && !v7 )
    {
      v14 = *(_WORD *)(a2 + 104);
      v15 = *(_QWORD *)(v8 + 144);
      v43 = v15;
      if ( v14 == 6 )
      {
        v16 = *(_BYTE *)(v11 + 128);
        if ( (v16 & 8) != 0 && ((*(_BYTE *)(a2 + 89) & 1) == 0 || (v16 & 0x10) != 0) && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          v6 = 1;
          if ( (char *)v10 == &Ipv4Global )
            LODWORD(v43) = v15 | 5;
          else
            LODWORD(v43) = v15 | 6;
        }
      }
      else if ( v14 == 17 && (*(_BYTE *)(v11 + 128) & 4) != 0 )
      {
        if ( *(_QWORD *)(a2 + 200) )
        {
          IsEnabled = Feature_Servicing_UdpLargeMtu_30817344__private_IsEnabled();
          v19 = *(_DWORD *)(a2 + 248);
          if ( IsEnabled )
          {
            v20 = (unsigned int)(v19 - 3) <= 1;
            MtuFromNextHop = *(_DWORD *)(*(_QWORD *)(a2 + 200) + 92LL);
            if ( v20 && *(_DWORD *)(v11 + 384) < MtuFromNextHop )
              MtuFromNextHop = *(_DWORD *)(v11 + 384);
          }
          else
          {
            v21 = *(_QWORD *)(a2 + 200);
            if ( v19 == 3 )
            {
              MtuFromNextHop = *(_DWORD *)(v11 + 384);
              v22 = *(_DWORD *)(v21 + 92);
              if ( MtuFromNextHop >= v22 )
                MtuFromNextHop = v22;
            }
            else
            {
              MtuFromNextHop = *(_DWORD *)(v21 + 92);
            }
          }
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208), v4);
        }
        if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
        {
          v23 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v24 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v10 + 40);
          if ( (char *)v10 == &Ipv4Global )
            v24 = (v24 + 3) & 0xFFFFFFFC;
          v23 = MtuFromNextHop - v24;
        }
        v25 = *(__int64 **)(v8 + 8);
        v6 = 1;
        if ( v25 )
        {
          while ( *((_DWORD *)v25 + 6) <= v23 )
          {
            v25 = (__int64 *)*v25;
            if ( !v25 )
              goto LABEL_43;
          }
          v6 = 0;
        }
        else
        {
LABEL_43:
          if ( (char *)v10 == &Ipv4Global )
            v26 = v43 | 9;
          else
            v26 = v43 | 0xA;
          LODWORD(v43) = v26;
        }
      }
      *(_QWORD *)(v8 + 144) = v43;
    }
    result = *(_QWORD *)(a2 + 8);
    v27 = *(unsigned __int16 *)(a2 + 92);
    v28 = *(_DWORD *)(a2 + 96);
    for ( i = *(__int64 **)(result + 8); i; i = (__int64 *)*i )
    {
      v30 = *((_DWORD *)i + 6);
      v31 = 0LL;
      if ( !v6 )
        v31 = i;
      if ( v28 )
      {
        v32 = _byteswap_ulong(v30);
        v33 = v28 + HIWORD(v32) + (unsigned __int16)v32;
      }
      else
      {
        v34 = **(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL);
        if ( !v34 || *(_DWORD *)(a2 + 32) == 1 )
          v33 = 0LL;
        else
          v33 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v34,
                                a2 + 224,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      }
      if ( v31 )
        v35 = NetioPhChecksumIpDatagramWithInitialChecksum(v31, v30, v33);
      else
        v35 = v33 + WORD1(v33) + ((unsigned int)((unsigned __int16)v33 + WORD1(v33)) >> 16);
      v36 = i[1];
      v37 = *((_DWORD *)i + 4);
      LOWORD(v43) = v35;
      if ( *(_DWORD *)(v36 + 40) - v37 < (int)v27 + 2
        || ((*(_BYTE *)(v36 + 10) & 5) == 0
          ? (result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000000u),
             v37 = *((_DWORD *)i + 4),
             v35 = v43)
          : (result = *(_QWORD *)(v36 + 24)),
            (v38 = result + v37, (v38 & 1) != 0) || !v38) )
      {
        v39[0] = 0LL;
        result = RtlCopyBufferToMdl(&v43, i[1], v37 + (unsigned int)v27, 2LL, v39);
      }
      else
      {
        *(_WORD *)(v27 + v38) = v35;
      }
    }
    if ( v6 && v41 && !v42 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v8);
  }
  return result;
}
