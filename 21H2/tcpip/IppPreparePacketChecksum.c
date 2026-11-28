/*
 * XREFs of IppPreparePacketChecksum @ 0x1C004A1C0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C00496E0 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1C015D4A0 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C01849AC (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0245A3C (IPsecDoesIPsecInterfereWithL4Xsum.c)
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
  __int64 v17; // rcx
  unsigned int MtuFromNextHop; // edx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 *v21; // rax
  int v22; // eax
  __int64 v23; // r12
  int v24; // r14d
  __int64 *i; // rbx
  unsigned int v26; // ebp
  __int64 *v27; // rsi
  unsigned __int32 v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // r9d
  __int16 v32; // r8
  __int64 v33; // r10
  unsigned int v34; // edx
  __int64 v35; // rcx
  _QWORD v36[11]; // [rsp+30h] [rbp-58h] BYREF
  char v38; // [rsp+98h] [rbp+10h]
  char v39; // [rsp+A0h] [rbp+18h]
  __int64 v40; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = 0;
  v6 = 0;
  v38 = 0;
  v7 = 0;
  v39 = 0;
  v8 = *(_QWORD *)(a2 + 8);
  result = 0xFFFFLL;
  v10 = a1;
  v11 = *(_QWORD *)(v4 + 8);
  if ( *(_WORD *)(a2 + 92) != 0xFFFF )
  {
    if ( (*(_DWORD *)(v8 + 136) & 0x400000) != 0 )
    {
      v3 = 1;
      v38 = 1;
      DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(
                                       *(_QWORD *)(a2 + 8),
                                       v11 + 16,
                                       *(unsigned __int16 *)(a2 + 104));
      v4 = *(_QWORD *)(a2 + 208);
      v5 = DoesIPsecInterfereWithL4Xsum;
      v39 = DoesIPsecInterfereWithL4Xsum;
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
      v40 = v15;
      if ( v14 == 6 )
      {
        v16 = *(_BYTE *)(v11 + 128);
        if ( (v16 & 8) != 0 && ((*(_BYTE *)(a2 + 89) & 1) == 0 || (v16 & 0x10) != 0) && (*(_BYTE *)(a2 + 88) & 4) != 0 )
        {
          v6 = 1;
          if ( (char *)v10 == Ipv4Global )
            LODWORD(v40) = v15 | 5;
          else
            LODWORD(v40) = v15 | 6;
        }
      }
      else if ( v14 == 17 && (*(_BYTE *)(v11 + 128) & 4) != 0 )
      {
        v17 = *(_QWORD *)(a2 + 200);
        if ( v17 )
        {
          MtuFromNextHop = *(_DWORD *)(v17 + 92);
          if ( (unsigned int)(*(_DWORD *)(a2 + 248) - 3) <= 1 && *(_DWORD *)(v11 + 384) < MtuFromNextHop )
            MtuFromNextHop = *(_DWORD *)(v11 + 384);
        }
        else
        {
          MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208), v4);
        }
        if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
        {
          v19 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
        }
        else
        {
          v20 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v10 + 40);
          if ( (char *)v10 == Ipv4Global )
            v20 = (v20 + 3) & 0xFFFFFFFC;
          v19 = MtuFromNextHop - v20;
        }
        v21 = *(__int64 **)(v8 + 8);
        v6 = 1;
        if ( v21 )
        {
          while ( *((_DWORD *)v21 + 6) <= v19 )
          {
            v21 = (__int64 *)*v21;
            if ( !v21 )
              goto LABEL_36;
          }
          v6 = 0;
        }
        else
        {
LABEL_36:
          if ( (char *)v10 == Ipv4Global )
            v22 = v40 | 9;
          else
            v22 = v40 | 0xA;
          LODWORD(v40) = v22;
        }
      }
      *(_QWORD *)(v8 + 144) = v40;
    }
    result = *(_QWORD *)(a2 + 8);
    v23 = *(unsigned __int16 *)(a2 + 92);
    v24 = *(_DWORD *)(a2 + 96);
    for ( i = *(__int64 **)(result + 8); i; i = (__int64 *)*i )
    {
      v26 = *((_DWORD *)i + 6);
      v27 = 0LL;
      if ( !v6 )
        v27 = i;
      if ( v24 )
      {
        v28 = _byteswap_ulong(v26);
        v29 = v24 + HIWORD(v28) + (unsigned __int16)v28;
      }
      else
      {
        v30 = **(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL);
        if ( !v30 || (v31 = *(_DWORD *)(a2 + 32), v31 == 1) )
          v29 = 0LL;
        else
          v29 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v30,
                                a2 + 224,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                v26,
                                v31);
      }
      if ( v27 )
        v32 = NetioPhChecksumIpDatagramWithInitialChecksum(v27, v26, v29);
      else
        v32 = v29 + WORD1(v29) + ((unsigned int)((unsigned __int16)v29 + WORD1(v29)) >> 16);
      v33 = i[1];
      v34 = *((_DWORD *)i + 4);
      LOWORD(v40) = v32;
      if ( *(_DWORD *)(v33 + 40) - v34 < (int)v23 + 2
        || ((*(_BYTE *)(v33 + 10) & 5) == 0
          ? (result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u),
             v34 = *((_DWORD *)i + 4),
             v32 = v40)
          : (result = *(_QWORD *)(v33 + 24)),
            (v35 = result + v34, (v35 & 1) != 0) || !v35) )
      {
        v36[0] = 0LL;
        result = RtlCopyBufferToMdl(&v40, i[1], v34 + (unsigned int)v23, 2LL, v36);
      }
      else
      {
        *(_WORD *)(v23 + v35) = v32;
      }
    }
    if ( v6 && v38 && !v39 )
      return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v8);
  }
  return result;
}
