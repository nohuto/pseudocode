/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C01658B0
 * Callers:
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceWolContext @ 0x1C0166E08 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v3; // edi
  char *v5; // rbp
  size_t v6; // r12
  __int64 *v7; // rbx
  __int64 v8; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v10; // r8
  _QWORD *v11; // rbx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  Buf2 = 0LL;
  v5 = *(char **)(*v2 + 40LL);
  v6 = *(unsigned __int16 *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 != Ipv6Global
    || (v7 = (__int64 *)v2[114],
        v8 = **(_QWORD **)(a1 + 16),
        Buf2 = in6addr_solicitednodemulticastprefix,
        *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v8 + 13),
        Buf2.u.Byte[15] = *(_BYTE *)(v8 + 15),
        v7 == v2 + 114) )
  {
LABEL_6:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x6F777049u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      if ( v5 == Ipv6Global )
        memmove((char *)v11 + 20, &Buf2, v6);
      v11[1] = v11;
      *v11 = v11;
      *((_DWORD *)v11 + 18) = (v5 == Ipv6Global) + 1;
      *a2 = v11;
    }
    else
    {
      v3 = -1073741670;
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"WOL context (IPNG)");
    }
    if ( (byte_1C0206C48 & 8) != 0 )
      IppTraceWolContext(v2, v11, 0LL, v3, *(_QWORD *)Buf2.u.Byte, *(_QWORD *)&Buf2.u.Word[4], v14);
    return v3;
  }
  else
  {
    while ( memcmp((char *)v7 + 20, &Buf2, v6) || *((_DWORD *)v7 + 17) >= *((_DWORD *)v7 + 18) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == v2 + 114 )
        goto LABEL_6;
    }
    *a2 = v7;
    return 0LL;
  }
}
