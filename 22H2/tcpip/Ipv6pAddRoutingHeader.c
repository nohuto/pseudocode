/*
 * XREFs of Ipv6pAddRoutingHeader @ 0x1C01996B0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SIZE_T v4; // rdx
  _BYTE *v7; // rdi
  __int64 v8; // r14
  char *PoolWithTagPriority; // rax
  __int64 v10; // r8
  char *v11; // rsi
  size_t v13; // rbx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v14 = 0LL;
  v7 = *(_BYTE **)(a1 + 80);
  v8 = (unsigned int)v4;
  *v7 = a4;
  v7[1] = ((unsigned int)v4 >> 3) - 1;
  v7[3] = 0;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v4, 0x676E7049u, LowPoolPriority);
  v11 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    *(_QWORD *)PoolWithTagPriority = *(_QWORD *)v7;
    PoolWithTagPriority[3] = v7[1] >> 1;
    *(_QWORD *)(a1 + 240) = v7 + 8;
    v13 = 16 * ((unsigned int)(unsigned __int8)PoolWithTagPriority[3] - 1);
    memmove(PoolWithTagPriority + 8, v7 + 24, v13);
    *(_OWORD *)&v11[v13 + 8] = *(_OWORD *)(a1 + 224);
    RtlCopyBufferToMdl(v11, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v8, &v14);
    ExFreePoolWithTag(v11, 0);
    return 0LL;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 new header (IPNG)");
    return 3221225626LL;
  }
}
