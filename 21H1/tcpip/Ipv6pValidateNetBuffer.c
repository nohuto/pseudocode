/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x1C0078590
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002E720 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002F650 (NetioRetreatNetBuffer.c)
 *     Ipv4AddressType @ 0x1C00732B0 (Ipv4AddressType.c)
 *     IppDiscardReceivedPackets @ 0x1C0075F54 (IppDiscardReceivedPackets.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppSendErrorList @ 0x1C016852C (IppSendErrorList.c)
 *     Ipv6pProcessOptions @ 0x1C0195F6C (Ipv6pProcessOptions.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rbp
  __int64 v4; // rcx
  int v5; // r15d
  char *v6; // rax
  char *v7; // r12
  __int16 *v8; // rbx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // esi
  __int16 v13; // dx
  __int16 v14; // cx
  unsigned int v15; // ebx
  __int16 v16; // ax
  __int64 v17; // rax
  NL_ADDRESS_TYPE v18; // eax
  unsigned int v19; // eax
  int v20; // ebx
  int v21; // ecx
  int v22; // r9d

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v3 + 24) < 0x28u )
  {
    IppDiscardReceivedPackets((__int64)Ipv6Global, 5, 0LL, *(_QWORD *)(a1 + 216));
LABEL_29:
    v15 = -1073741789;
LABEL_31:
    *(_DWORD *)(v1 + 140) = v15;
    return v15;
  }
  v4 = *(_QWORD *)(v3 + 8);
  v5 = 5;
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    v6 = *(char **)(v4 + 24);
  else
    v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
  v7 = &v6[*(unsigned int *)(v3 + 16)];
  if ( (*v7 & 0xF0) != 0x60 )
  {
    IppDiscardReceivedPackets((__int64)Ipv6Global, 6, 0LL, *(_QWORD *)(a1 + 216));
    v15 = -1073741285;
    goto LABEL_31;
  }
  v8 = (__int16 *)(v7 + 24);
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (*(_DWORD *)v7 >> 12)) & 3;
  *(_QWORD *)(a1 + 272) = v7;
  *(_QWORD *)(a1 + 240) = v7 + 24;
  if ( v7[24] == -1 )
  {
    v9 = 3;
  }
  else
  {
    v13 = *v8;
    if ( !*v8
      && !*((_WORD *)v7 + 13)
      && !*((_WORD *)v7 + 14)
      && !*((_WORD *)v7 + 15)
      && !*((_WORD *)v7 + 16)
      && !*((_WORD *)v7 + 17)
      && !*((_WORD *)v7 + 18)
      && !*((_WORD *)v7 + 19) )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v14 = *((_WORD *)v7 + 16);
    if ( ((v14 & 0xFFFD) != 0 || *((_WORD *)v7 + 17) != 0xFE5E)
      && (v13
       || ((v16 = *((_WORD *)v7 + 13)) != 0
        || *((_WORD *)v7 + 14)
        || *((_WORD *)v7 + 15)
        || v14
        || *((_WORD *)v7 + 17)
        || !*((_WORD *)v7 + 18) && !v7[38] && (unsigned __int8)v7[39] <= 1u)
       && (v16
        || (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v14 || *((_WORD *)v7 + 17) != 0xFFFF)
        && (*((_WORD *)v7 + 14) || *((_WORD *)v7 + 15) || v14 != -1 || *((_WORD *)v7 + 17)))) )
    {
      if ( v13 != in6addr_6to4prefix.u.Word[0] )
      {
        v9 = 1;
        goto LABEL_7;
      }
      v17 = 1LL;
    }
    else
    {
      v17 = 6LL;
    }
    v18 = Ipv4AddressType((const UCHAR *)&v8[v17]);
    v9 = 1;
    if ( v18 != NlatUnicast )
      v9 = 5;
  }
LABEL_7:
  *(_DWORD *)(a1 + 248) = v9;
  *(_QWORD *)(a1 + 256) = v7 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_1C01F40A0)(v7 + 8) > 2
    || !*((_WORD *)v7 + 4)
    && !*((_WORD *)v7 + 5)
    && !*((_WORD *)v7 + 6)
    && !*((_WORD *)v7 + 7)
    && !*((_WORD *)v7 + 8)
    && !*((_WORD *)v7 + 9)
    && !*((_WORD *)v7 + 10)
    && *((_WORD *)v7 + 11) == 256
    && *(char *)(a1 + 178) >= 0 )
  {
    v5 = 1;
LABEL_67:
    v15 = -1073741285;
LABEL_68:
    *(_DWORD *)(v1 + 140) = v15;
    IppDiscardReceivedPackets((__int64)Ipv6Global, v5, a1, 0LL);
    return v15;
  }
  if ( *(_DWORD *)(a1 + 248) == 3 && (v7[25] & 0xFu) < 2 )
  {
    v5 = 8;
    goto LABEL_67;
  }
  v10 = *(_DWORD *)(v3 + 24);
  v11 = (unsigned __int16)__ROR2__(*((_WORD *)v7 + 2), 8) + 40;
  if ( v10 < v11 )
  {
    v15 = -1073741789;
    goto LABEL_68;
  }
  if ( v7[6] )
  {
    *(_DWORD *)(v3 + 24) = v11;
    *(_DWORD *)(v3 + 88) += v10 - v11;
    return 0LL;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( v11 != 40 )
  {
    v19 = *(_DWORD *)(v3 + 24) - v11;
    *(_DWORD *)(v3 + 24) = v11;
    *(_DWORD *)(v3 + 88) += v19;
  }
  *(_DWORD *)(a1 + 48) += 40;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48));
  v20 = Ipv6pProcessOptions(a1);
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48), 0);
  *(_DWORD *)(a1 + 48) -= 40;
  if ( v20 == 127 )
  {
    if ( v11 != 40 || (*(_BYTE *)(a1 + 177) & 4) != 0 )
      return 0LL;
    *(_DWORD *)(a1 + 48) = 0;
    if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv6Global, 5, a1, 0LL) )
    {
      LOBYTE(v22) = 4;
      LOBYTE(v21) = 1;
      IppSendErrorList(v21, (unsigned int)Ipv6Global, a1, v22, 0, 0x4000000, 0);
    }
    goto LABEL_29;
  }
  return 3221226011LL;
}
