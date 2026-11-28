/*
 * XREFs of IppProtocolRouteRundown @ 0x1C0158780
 * Callers:
 *     IppRouteRundown @ 0x1C0158CD8 (IppRouteRundown.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     IppGetNextCompartment @ 0x1C0088060 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C0156A94 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer @ 0x1C015A654 (McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer.c)
 */

volatile signed __int32 *__fastcall IppProtocolRouteRundown(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r12
  int i; // edx
  volatile signed __int32 v7; // r15d
  int v8; // r13d
  __int64 v9; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v11; // rsi
  int v12; // [rsp+30h] [rbp-E8h]
  __int64 v13; // [rsp+48h] [rbp-D0h]
  KIRQL v14[4]; // [rsp+98h] [rbp-80h] BYREF
  int v15; // [rsp+9Ch] [rbp-7Ch] BYREF
  int v16; // [rsp+A0h] [rbp-78h] BYREF
  int v17; // [rsp+A4h] [rbp-74h] BYREF
  int v18; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v19; // [rsp+ACh] [rbp-6Ch] BYREF
  __int64 v20; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-60h]
  __int128 v22; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-48h]
  _BYTE v24[128]; // [rsp+D8h] [rbp-40h] BYREF
  _BYTE v25[128]; // [rsp+158h] [rbp+40h] BYREF

  v21 = a1;
  memset(v25, 0, sizeof(v25));
  memset(v24, 0, sizeof(v24));
  v2 = 0LL;
  v17 = 0;
  v18 = 0;
  v16 = 0;
  v22 = 0LL;
  v15 = 0;
  v20 = 0LL;
  v3 = a1;
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14[0] = 0;
  v23 = 0LL;
  v19 = 0;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  for ( i = 0; ; i = v7 )
  {
    result = IppGetNextCompartment(v3, i, 0LL);
    v11 = result;
    if ( !result )
      break;
    v7 = *result;
    v15 = 1;
    v23 = 0LL;
    v22 = 0LL;
    RtlAcquireScalableReadLock((PKSPIN_LOCK)result + 24, &v19, v14);
    do
    {
      LOWORD(v12) = v2;
      v8 = PtEnumOverTable(*((_QWORD *)v11 + 64), 0LL, 0LL, &v22, v2, v12, &v15, &v20, v13);
      if ( v15 == (_DWORD)v2 )
        break;
      v9 = v20;
      if ( v20 )
      {
        do
        {
          v2 = *(_QWORD *)(v9 + 8) - 8LL;
          if ( PtGetData(v9) == v2 )
            v2 = 0LL;
          IppGetAddressesFromRoute(v9, &v18, (__int64)v25, &v16, (__int64)v24, &v17);
          if ( dword_1C01FED64 == 1 && (byte_1C0206DAB & 8) != 0 )
            McTemplateK0qqqbr2qqbr5qqqxxxq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              *(_DWORD *)(v9 + 104),
              *(_DWORD *)(v9 + 100),
              *(_DWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
              v7,
              v18,
              (__int64)v25,
              v17,
              v16,
              (__int64)v24,
              *(_DWORD *)(v9 + 108),
              *(_DWORD *)(v9 + 116),
              *(_DWORD *)(v9 + 40),
              v5 - *(_BYTE *)(v9 + 96),
              *(_DWORD *)(v9 + 100),
              *(_DWORD *)(v9 + 104),
              *(_DWORD *)(v9 + 28));
          v9 = v2;
        }
        while ( v2 );
      }
    }
    while ( v8 != -1073741197 );
    RtlReleaseScalableReadLock((__int64)(v11 + 48), v19, v14[0]);
    IppDereferenceCompartment((PVOID)v11);
    v3 = v21;
  }
  return result;
}
