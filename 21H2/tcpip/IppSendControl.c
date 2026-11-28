/*
 * XREFs of IppSendControl @ 0x1C0031B8C
 * Callers:
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A2CE8 (Ipv4pHandleEchoRequest.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0168470 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F950 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0191420 (Ipv4pReassemblyTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019A530 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C58C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     LogEtwIcmpMessage @ 0x1C0031CC0 (LogEtwIcmpMessage.c)
 *     IppAllocateAndFillIcmpHeader @ 0x1C0031D48 (IppAllocateAndFillIcmpHeader.c)
 *     IppSendDatagramsCommon @ 0x1C00479D0 (IppSendDatagramsCommon.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
 */

__int64 *__fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // r13
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  __int64 *result; // rax
  __int64 v15; // rdx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  int **v18; // rax
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v22; // [rsp+68h] [rbp-8h]
  __int64 v24; // [rsp+C0h] [rbp+50h]

  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = a3;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v20 = &v19;
  v22 = &v21;
  do
  {
    v8 = *(_QWORD *)v6;
    v9 = *(_QWORD *)(v6 + 192);
    *(_QWORD *)(v6 + 192) = 0LL;
    v24 = v8;
    if ( (byte_1C0207DEA & 8) == 0 )
      goto LABEL_3;
    v16 = *(__int64 **)(v6 + 32);
    v4 = 0LL;
    v5 = *(_QWORD *)(v6 + 144);
    v3 = *(_DWORD *)(v6 + 160);
    if ( v16 )
    {
      v17 = *v16;
      v5 = v16[2];
LABEL_12:
      v4 = **(_QWORD **)(v17 + 16);
      v3 = ***(_DWORD ***)(v17 + 8);
      goto LABEL_3;
    }
    v17 = *(_QWORD *)(v6 + 112);
    if ( v17 )
      goto LABEL_12;
    v18 = *(int ***)(v6 + 96);
    if ( v18 )
      v3 = **v18;
LABEL_3:
    ++*(_DWORD *)(a2 + 21360);
    v10 = IppAllocateAndFillIcmpHeader(a2, v6);
    *(_DWORD *)(v24 + 140) = v10;
    v13 = *(unsigned __int8 *)(v6 + 200);
    if ( v10 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, v13, *(unsigned __int8 *)(v6 + 201), 0, v10, v3, v4, v5);
      result = v22;
      ++*(_DWORD *)(a2 + 21364);
      *result = v24;
      v22 = (__int64 *)v24;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v13 + 21368);
      *v20 = v6;
      v20 = (__int64 *)(v6 + 192);
      LOBYTE(v12) = *(_BYTE *)(v6 + 201);
      LOBYTE(v11) = *(_BYTE *)(v6 + 200);
      result = (__int64 *)LogEtwIcmpMessage(a2, 0, v11, v12, v3, v4, v5);
    }
    v6 = v9;
  }
  while ( v9 );
  if ( v19 )
    result = (__int64 *)IppSendDatagramsCommon(
                          0,
                          0,
                          a2,
                          *(_QWORD *)(a2 + 72LL * *(unsigned __int16 *)(v19 + 56) + 560),
                          v19);
  if ( v21 )
  {
    LOBYTE(v15) = a1;
    return (__int64 *)NetioDereferenceNetBufferListChain(v21, v15);
  }
  return result;
}
