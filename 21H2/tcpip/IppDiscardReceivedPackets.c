/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0080324
 * Callers:
 *     IppProcessDeliverList @ 0x1C004E6A0 (IppProcessDeliverList.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007CC50 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0081F60 (Ipv6pValidateNetBuffer.c)
 *     IppValidateHeaderChain @ 0x1C00A954C (IppValidateHeaderChain.c)
 *     IppIpsProviderDropPackets @ 0x1C0172310 (IppIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C0179DE8 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C018A340 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C0196034 (Ipv6pProcessOptions.c)
 * Callees:
 *     ShimIpDiscardV4 @ 0x1C0080630 (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C00806D0 (ShimIpDiscardV6.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C0125C6C (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C012BDEC (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C0167D30 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v8; // r11
  __int64 v9; // rdx
  _DWORD *v10; // r10
  unsigned int v11; // edi
  _DWORD *v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r14
  __int128 *v17; // r14
  _DWORD *v18; // r15
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  __int128 *v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  char v28; // dl
  __int64 v29; // r11
  __int64 v30; // r10
  __int64 v31; // r13
  int v32; // r9d
  unsigned int v33; // eax
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int128 v43; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v44[12]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+110h] [rbp+10h]
  char v49; // [rsp+168h] [rbp+68h]
  unsigned int v50; // [rsp+170h] [rbp+70h]
  int v51; // [rsp+180h] [rbp+80h]

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v8 = a1;
  v9 = (unsigned int)v4;
  v10 = 0LL;
  v11 = 0;
  v12 = (_DWORD *)(*(_QWORD *)(a1 + 20320) + 192 * v4);
  v49 = 1;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v13 == 1769173065 )
    {
      v14 = *(_QWORD *)(v13 + 96);
LABEL_4:
      v10 = *(_DWORD **)(v14 + 8 * v9);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v14 = *(_QWORD *)(a4 + 96);
    goto LABEL_4;
  }
LABEL_5:
  if ( a2 > 129 )
    goto LABEL_20;
  if ( a2 >= 128 )
    goto LABEL_43;
  if ( a2 > 6 )
  {
    if ( a2 == 9 )
    {
      ++v12[44];
      v15 = 0;
      goto LABEL_10;
    }
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 != 10 )
        {
          if ( (unsigned int)(a2 - 12) > 1 )
            goto LABEL_20;
          goto LABEL_61;
        }
        if ( a3 )
          *(_DWORD *)(a3 + 48) = 0;
        v49 = 0;
      }
      goto LABEL_43;
    }
    ++v12[29];
    goto LABEL_18;
  }
  if ( a2 == 6 || a2 == 1 )
  {
LABEL_61:
    ++v12[28];
    if ( v10 )
      ++v10[16];
    goto LABEL_20;
  }
  if ( a2 != 2 )
  {
    if ( a2 == 3 )
    {
      ++v12[31];
      goto LABEL_20;
    }
    if ( a2 != 4 )
    {
      if ( a2 == 5 )
      {
        ++v12[32];
        if ( v10 )
          ++v10[17];
      }
      goto LABEL_20;
    }
LABEL_43:
    ++v12[36];
    if ( a2 != 4 && a3 )
      *(_DWORD *)(a3 + 48) = 0;
    if ( v10 )
      ++v10[18];
    goto LABEL_20;
  }
  ++v12[30];
  v49 = 0;
LABEL_18:
  if ( !a3 )
    goto LABEL_40;
  *(_DWORD *)(a3 + 48) = 0;
LABEL_20:
  if ( a3 )
  {
    v17 = *(__int128 **)(a3 + 208);
    v47 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v43 = 0LL;
    if ( v17 )
    {
      v18 = (_DWORD *)*((_QWORD *)v17 + 1);
      if ( *(_DWORD *)v17 == 1634496585 )
      {
        v25 = v17;
LABEL_27:
        if ( v25 && *(_DWORD *)v25 == 1701736521 )
          v26 = *(_DWORD *)(*((_QWORD *)v25 + 2) + 24LL);
        else
          v26 = 0;
        v27 = *(_QWORD *)(a3 + 216);
        v51 = v26;
        v28 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
        if ( (*(_BYTE *)(a3 + 176) & 0x10) == 0 )
          v6 = *(_DWORD *)(v27 + 24);
        v29 = *(_QWORD *)(v27 + 8);
        v30 = *(_QWORD *)(a3 + 256);
        v31 = *(_QWORD *)(a3 + 8);
        v50 = *(_DWORD *)(a1 + 24);
        v40 = *(_DWORD *)(a3 + 48);
        v42 = v30;
        v41 = v29;
        if ( (*(_BYTE *)(*(_QWORD *)v18 + 64LL) & 0x20) != 0 )
        {
          memset(v44, 0, 0x58uLL);
          v34 = FwppGetvSwitchNblContext(v31);
          if ( (*(_DWORD *)(v31 + 136) & 0x1000000) == 0 )
            *(_BYTE *)(v34 + 72) = 1;
          v44[10] = v34;
          v44[0] = v41;
          LODWORD(v44[1]) = v6;
          LODWORD(v44[3]) = v51;
          v44[4] = v42;
          BYTE1(v44[9]) = 1;
          BYTE4(v44[1]) = 0;
          v44[2] = v18;
          BYTE4(v44[3]) = 0;
          if ( v17 )
            v44[5] = **((_QWORD **)v17 + 2);
          else
            v44[5] = 0LL;
          if ( v17 )
            LODWORD(v44[6]) = *((_DWORD *)v17 + 6);
          else
            LODWORD(v44[6]) = 0;
          v44[7] = 0LL;
          v44[8] = v31;
          LOBYTE(v11) = (unsigned int)IppInspectForwardedvSwitchPacket(v50, v44) == 3;
          ++v11;
          goto LABEL_39;
        }
        if ( a2 >= 127 )
        {
          if ( a2 >= 255 )
          {
LABEL_37:
            if ( v31 )
              *(_DWORD *)(v31 + 136) &= ~0x800000u;
LABEL_39:
            v8 = a1;
            goto LABEL_40;
          }
          v33 = ShimIpForwardDiscard(
                  v50,
                  v29,
                  v6,
                  (_DWORD)v18,
                  v26,
                  v30,
                  (__int64)v17,
                  *(_DWORD *)(a3 + 48),
                  v31,
                  v28,
                  a2);
        }
        else
        {
          v32 = v18[2];
          if ( v50 )
            v33 = ShimIpDiscardV6(v30, v29, (_DWORD)v17, v32, v6, v28, v40, a3, v31, a2);
          else
            v33 = ShimIpDiscardV4(v30, v29, (_DWORD)v17, v32, v6, v28, v40, a3, v31, a2);
        }
        v11 = v33;
        goto LABEL_37;
      }
    }
    else
    {
      v18 = *(_DWORD **)(*(_QWORD *)(a3 + 216) + 8LL);
    }
    v19 = *(_QWORD *)(a3 + 240);
    *(_QWORD *)&v46 = &v43;
    v20 = *(_DWORD *)(a3 + 248);
    *(_QWORD *)&v43 = v19;
    DWORD2(v46) = v20;
    v21 = *(_QWORD *)v18;
    *((_QWORD *)&v45 + 1) = v18;
    v22 = (*(__int64 (**)(void))(*(_QWORD *)(v21 + 40) + 160LL))();
    v23 = v22 & 0xF;
    if ( (unsigned int)v23 <= 1 )
    {
      v24 = v18 + 2;
    }
    else if ( (unsigned int)v23 < 0xE )
    {
      v24 = &v18[v23 + 194];
    }
    else
    {
      v24 = *(_DWORD **)v18;
    }
    v17 = &v45;
    DWORD2(v43) = (v22 << 28) | *v24 & 0xFFFFFFF;
    v25 = *(__int128 **)(a3 + 208);
    goto LABEL_27;
  }
LABEL_40:
  v15 = v49;
LABEL_10:
  if ( (byte_1C0207DE6 & 4) != 0 )
  {
    v35 = 256;
    LODWORD(v36) = 0;
    LODWORD(v37) = 0;
    if ( a3 )
    {
      v38 = *(_QWORD *)(a3 + 208);
      v36 = *(_QWORD *)(a3 + 256);
      if ( v38 && *(_DWORD *)v38 == 1634496585 )
        v37 = **(_QWORD **)(v38 + 16);
      else
        v37 = *(_QWORD *)(a3 + 240);
      v35 = *(_DWORD *)(a3 + 44);
      v39 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v39 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v8 + 28), v35, v36, v37, a2, 1, v39);
  }
  if ( !v11 )
    return v15 == 0;
  return v11;
}
