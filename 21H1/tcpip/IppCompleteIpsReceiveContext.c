/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C0170368
 * Callers:
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C01707A8 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01709E4 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IpIpsProviderClonePacket @ 0x1C016E590 (IpIpsProviderClonePacket.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171848 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x1C0171D6C (IppIpsL3ForwardPackets.c)
 *     IppIpsProviderDropPackets @ 0x1C0172490 (IppIpsProviderDropPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, struct _NET_BUFFER_LIST **a2)
{
  struct _NET_BUFFER_LIST **v2; // r13
  __int64 v3; // rax
  unsigned int v5; // r14d
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rdi
  _QWORD *p_Alignment; // r15
  struct _NET_BUFFER_LIST *v10; // rcx
  char v11; // al
  int v12; // edx
  __int64 v13; // r9
  bool v14; // zf
  int v15; // edx
  void *v16; // rcx
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  struct _NET_BUFFER_LIST *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct _NET_BUFFER_LIST *v20; // [rsp+A8h] [rbp+48h] BYREF

  v18 = 0LL;
  *a2 = 0LL;
  v2 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v17 = 0LL;
  v19 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(v3 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  do
  {
    v8 = *(_QWORD *)(a1 + 24);
    p_Alignment = &v20;
    v20 = 0LL;
    v10 = *(struct _NET_BUFFER_LIST **)(v8 + 48LL * v5 + 8);
    if ( !v10 )
      goto LABEL_25;
    v11 = *(_BYTE *)(v8 + 48LL * v5 + 44);
    if ( (v11 & 0xC) != 0 )
    {
      *v2 = v10;
      v2 = *(struct _NET_BUFFER_LIST ***)(v8 + 48LL * v5 + 16);
    }
    else
    {
      v12 = *(_DWORD *)(v8 + 48LL * v5 + 40);
      if ( !v12 )
      {
        v13 = 272LL;
LABEL_6:
        *((_QWORD *)&v17 + 1) = *(_QWORD *)(v8 + 48LL * v5 + 8);
        IppIpsProviderDropPackets(v7 + 17440, a1, &v17, v13);
        goto LABEL_25;
      }
      if ( v12 == 1 && !*(_QWORD *)(v8 + 48LL * v5 + 32) || v12 == 2 && !*(_DWORD *)(v8 + 48LL * v5 + 36) )
      {
        v13 = 273LL;
        goto LABEL_6;
      }
      if ( (v11 & 2) == 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)(v8 + 48LL * v5 + 8) = v10->Link.Alignment;
          v14 = (v10->Flags & 0x20000000) == 0;
          v10->Link.Alignment = 0LL;
          if ( v14 )
            break;
          IpIpsProviderClonePacket(*(_QWORD *)(v8 + 48LL * v5 + 24), a1, v10, 0LL, 0, 0, 0, &v19);
          v10 = v19;
          if ( v19 )
            goto LABEL_17;
LABEL_18:
          v10 = *(struct _NET_BUFFER_LIST **)(v8 + 48LL * v5 + 8);
          if ( !v10 )
          {
            v12 = *(_DWORD *)(v8 + 48LL * v5 + 40);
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
      v15 = v12 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          LOBYTE(v6) = (*(_BYTE *)(a1 + 40) & 4) != 0;
          IppIpsL2ForwardPackets(
            (_DWORD)v10,
            (_DWORD)v10,
            v6,
            *(_QWORD *)(*(_QWORD *)(v8 + 48LL * v5 + 24) + 16LL),
            *(_DWORD *)(v8 + 48LL * v5 + 32),
            *(_DWORD *)(v8 + 48LL * v5 + 36));
        }
      }
      else
      {
        LOBYTE(v6) = (*(_BYTE *)(v8 + 48LL * v5 + 44) & 1) == 0;
        IppIpsL3ForwardPackets(v10, v10, v6, *(_QWORD *)(v8 + 48LL * v5 + 32));
      }
    }
LABEL_25:
    ++v5;
  }
  while ( v5 <= *(unsigned __int16 *)(a1 + 36) );
  v16 = *(void **)(a1 + 24);
  if ( v16 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v16, 0);
}
