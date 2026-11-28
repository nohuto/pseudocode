/*
 * XREFs of Icmpv6pHandleError @ 0x1C00A2900
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C009A4A4 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C00A2B60 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C00A2BD0 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196CD8 (Ipv6pUpdatePathMtu.c)
 */

__int128 *__fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // rsi
  int v3; // r14d
  struct _NET_BUFFER *v6; // rbp
  int *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char *DataBuffer; // r15
  unsigned __int8 v18; // cl
  __int64 v19; // rdx
  __int128 *result; // rax
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int64 v33; // [rsp+50h] [rbp-108h] BYREF
  __int128 v34; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v35; // [rsp+70h] [rbp-E8h]
  __int128 v36; // [rsp+80h] [rbp-D8h]
  __int128 v37; // [rsp+90h] [rbp-C8h]
  __int128 v38; // [rsp+A0h] [rbp-B8h]
  __int128 v39; // [rsp+B0h] [rbp-A8h]
  __int128 v40; // [rsp+C0h] [rbp-98h]
  __int128 v41; // [rsp+D0h] [rbp-88h]
  __int128 v42; // [rsp+E0h] [rbp-78h]
  __int128 v43; // [rsp+F0h] [rbp-68h]
  __int128 v44; // [rsp+100h] [rbp-58h]
  _BYTE Storage[32]; // [rsp+110h] [rbp-48h] BYREF
  __int64 v46; // [rsp+130h] [rbp-28h]

  v2 = *((_QWORD *)a2 + 1);
  v33 = 0LL;
  v3 = 0;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v46 = 0LL;
  v7 = (int *)*((_QWORD *)a2 + 24);
  memset(Storage, 0, sizeof(Storage));
  if ( v7 )
    v3 = *v7;
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = a2[1];
  v34 = *a2;
  v9 = a2[2];
  v35 = v8;
  v10 = a2[3];
  v36 = v9;
  v11 = a2[4];
  v37 = v10;
  v12 = a2[5];
  v38 = v11;
  v13 = a2[6];
  v39 = v12;
  v14 = a2[8];
  v40 = v13;
  v41 = a2[7];
  v15 = a2[9];
  v42 = v14;
  v16 = a2[10];
  v43 = v15;
  v44 = v16;
  NetioAdvanceNetBuffer(v6, 8u);
  *((_DWORD *)a2 + 12) += 8;
  if ( v6->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = (__int128 *)LogEtwIcmpDrop(
                           (unsigned int)Ipv6Global,
                           1,
                           *a1,
                           a1[1],
                           6,
                           -1073741250,
                           v3,
                           *((_QWORD *)a2 + 32),
                           **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v6, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v6, 0x28u);
    *((_DWORD *)a2 + 12) += 40;
    v18 = *a1;
    if ( *a1 == 2 )
    {
      Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
      v18 = *a1;
    }
    *((_BYTE *)a2 + 152) = v18;
    *((_BYTE *)a2 + 153) = a1[1];
    *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
    *((_QWORD *)a2 + 1) = v2;
    *((_QWORD *)a2 + 3) = DataBuffer + 24;
    *((_DWORD *)a2 + 5) = IppGetExternalScopeId(
                            *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL),
                            (__int64)(DataBuffer + 24));
    *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
    *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
    v19 = *((_QWORD *)a2 + 32);
    *((_QWORD *)a2 + 20) = v19;
    result = (__int128 *)IppGetExternalScopeId(*(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL), v19);
    v21 = *((_DWORD *)a2 + 11);
    *((_DWORD *)a2 + 42) = (_DWORD)result;
    if ( v21 != 59 )
    {
      result = (__int128 *)*((_QWORD *)a2 + 1);
      while ( 1 )
      {
        IppFindNlClient(Ipv6Global, v21, result, &v33);
        if ( !v33 )
          break;
        IppDeliverControlToProtocol(v33, a2);
        result = (__int128 *)*((_QWORD *)a2 + 1);
        if ( result )
        {
          if ( *((_DWORD *)result + 35) == 261 )
          {
            v21 = *((_DWORD *)a2 + 11);
            if ( v21 != 59 )
              continue;
          }
        }
        goto LABEL_11;
      }
      *(_DWORD *)(v2 + 140) = -1073741250;
      result = (__int128 *)LogEtwIcmpDrop(
                             (unsigned int)Ipv6Global,
                             1,
                             *a1,
                             a1[1],
                             8,
                             -1073741250,
                             v3,
                             *((_QWORD *)a2 + 32),
                             **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    }
  }
LABEL_11:
  v22 = *((_QWORD *)a2 + 1);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v22 + 8), *((_DWORD *)a2 + 12) - v37, 0);
      result = &v34;
      v23 = v35;
      *a2 = v34;
      v24 = v36;
      a2[1] = v23;
      v25 = v37;
      a2[2] = v24;
      v26 = v38;
      a2[3] = v25;
      v27 = v39;
      a2[4] = v26;
      v28 = v40;
      a2[5] = v27;
      v29 = v41;
      a2[6] = v28;
      v30 = v42;
      a2[7] = v29;
      v31 = v43;
      a2[8] = v30;
      v32 = v44;
      a2[9] = v31;
      a2[10] = v32;
    }
    else
    {
      result = (__int128 *)NetioDereferenceNetBufferList(v22, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return result;
}
