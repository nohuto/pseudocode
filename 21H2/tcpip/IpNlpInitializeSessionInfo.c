/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x1C0085990
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rbp
  char *v3; // rax
  __int64 v4; // r8
  char *v5; // rdi
  __int64 result; // rax

  v1 = *a1;
  v3 = (char *)FsbAllocate(SessionStatePool);
  v5 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x80uLL);
    v5[44] |= 0x82u;
    *((_DWORD *)v5 + 27) = -1;
    *((_WORD *)v5 + 21) = -1;
    *((_WORD *)v5 + 20) = -1;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    v5[48] = 10;
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 14);
    *((_DWORD *)v5 + 30) = 0;
    v5[44] ^= (v5[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v5;
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"session state (IPNG)");
    return 3221225626LL;
  }
  return result;
}
