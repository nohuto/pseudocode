/*
 * XREFs of IppClearWolContext @ 0x1C01644F0
 * Callers:
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C0166690 (IppRemoveWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     IppTraceWolContext @ 0x1C0166E08 (IppTraceWolContext.c)
 */

__int64 __fastcall IppClearWolContext(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // r8
  size_t v6; // rsi
  char v7; // cl
  unsigned int v8; // eax
  _OWORD *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-49h] BYREF
  __int128 v14; // [rsp+30h] [rbp-39h]
  __int128 v15; // [rsp+40h] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int128 v17; // [rsp+58h] [rbp-11h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v19 = 0LL;
  v16 = 0LL;
  v3 = *a1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  v5 = *(_QWORD *)(v3 + 40);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v7 = 2 * (*(_BYTE *)(a2 + 76) & 1 | (2 * (*(_BYTE *)(a2 + 76) & 2)));
  HIDWORD(v19) = *(_DWORD *)(a2 + 16);
  LOBYTE(v19) = v7;
  if ( (char *)v5 == Ipv6Global )
    memmove(&v17, (const void *)(a2 + 20), (unsigned int)v6);
  v8 = *(_DWORD *)(a2 + 68);
  if ( v8 )
  {
    v9 = v18;
    v10 = v8;
    do
    {
      memmove(v9, (char *)v9 + a2 - (_QWORD)v18 + 36, v6);
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  *(_QWORD *)&v14 = a1[14];
  *((_QWORD *)&v15 + 1) = &v17;
  v11 = a1[15];
  HIDWORD(v14) = 4;
  LODWORD(v16) = 56;
  result = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v11 + 24) + 16LL))(&v13);
  if ( (byte_1C0206C48 & 8) != 0 )
    result = IppTraceWolContext(a1, a2, 3LL, (unsigned int)result, v13, *((_QWORD *)&v13 + 1), v14);
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
