/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C01701D8
 * Callers:
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0170628 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170864 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IpIpsProviderClonePacket @ 0x1C016E3D0 (IpIpsProviderClonePacket.c)
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x1C0171BEC (IppIpsL3ForwardPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0172310 (IppIpsProviderDropPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, struct _NET_BUFFER_LIST **a2)
{
  struct _NET_BUFFER_LIST **v2; // r13
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rdi
  _QWORD *p_Alignment; // r15
  struct _NET_BUFFER_LIST *v10; // rcx
  char v11; // al
  int v12; // edx
  __int64 v13; // r9
  int v14; // edx
  _DWORD *v15; // rcx
  void *v16; // rcx
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  struct _NET_BUFFER_LIST *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct _NET_BUFFER_LIST *v20; // [rsp+A8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v2 = a2;
  v19 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  v17 = 0LL;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  do
  {
    v8 = *(_QWORD *)(a1 + 24);
    v20 = 0LL;
    p_Alignment = &v20;
    v10 = *(struct _NET_BUFFER_LIST **)(v8 + 48 * v4 + 8);
    if ( !v10 )
      goto LABEL_29;
    v11 = *(_BYTE *)(v8 + 48 * v4 + 44);
    if ( (v11 & 0xC) != 0 )
    {
      *v2 = v10;
      v2 = *(struct _NET_BUFFER_LIST ***)(v8 + 48 * v4 + 16);
    }
    else
    {
      v12 = *(_DWORD *)(v8 + 48 * v4 + 40);
      if ( !v12 )
      {
        v13 = 272LL;
LABEL_6:
        *((_QWORD *)&v17 + 1) = *(_QWORD *)(v8 + 48 * v4 + 8);
        IppIpsProviderDropPackets(v7 + 19536, a1, &v17, v13);
        goto LABEL_29;
      }
      if ( v12 == 1 && !*(_QWORD *)(v8 + 48 * v4 + 32) || v12 == 2 && !*(_DWORD *)(v8 + 48 * v4 + 36) )
      {
        v13 = 273LL;
        goto LABEL_6;
      }
      if ( (v11 & 2) == 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)(v8 + 48 * v4 + 8) = v10->Link.Alignment;
          v10->Link.Alignment = 0LL;
          if ( (v10->Flags & 0x20000000) == 0 )
            break;
          IpIpsProviderClonePacket(*(_QWORD *)(v8 + 48 * v4 + 24), a1, v10, 0LL, 0, 0, 0, &v19);
          v10 = v19;
          if ( v19 )
            goto LABEL_17;
LABEL_18:
          v10 = *(struct _NET_BUFFER_LIST **)(v8 + 48 * v4 + 8);
          if ( !v10 )
          {
            v12 = *(_DWORD *)(v8 + 48 * v4 + 40);
            v10 = v20;
            goto LABEL_20;
          }
        }
        v19 = v10;
LABEL_17:
        *p_Alignment = v10;
        p_Alignment = &v10->Link.Alignment;
        goto LABEL_18;
      }
LABEL_20:
      v14 = v12 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          LOBYTE(v6) = (*(_BYTE *)(a1 + 40) & 4) != 0;
          IppIpsL2ForwardPackets(
            (_DWORD)v10,
            (_DWORD)v10,
            v6,
            *(_QWORD *)(*(_QWORD *)(v8 + 48 * v4 + 24) + 16LL),
            *(_DWORD *)(v8 + 48 * v4 + 32),
            *(_DWORD *)(v8 + 48 * v4 + 36));
        }
      }
      else
      {
        LOBYTE(v6) = (*(_BYTE *)(v8 + 48 * v4 + 44) & 1) == 0;
        IppIpsL3ForwardPackets(v10, v10, v6, *(_QWORD *)(v8 + 48 * v4 + 32));
        v15 = *(_DWORD **)(v8 + 48 * v4 + 32);
        if ( *v15 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v15);
        }
        else if ( *v15 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v15);
        }
        *(_QWORD *)(v8 + 48 * v4 + 32) = 0LL;
      }
    }
LABEL_29:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 <= *(unsigned __int16 *)(a1 + 36) );
  v16 = *(void **)(a1 + 24);
  if ( v16 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v16, 0);
}
