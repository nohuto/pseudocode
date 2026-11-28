/*
 * XREFs of IppSetWolContext @ 0x1C0166920
 * Callers:
 *     IppAddWolForAddress @ 0x1C0164044 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x1C01665F0 (IppRemoveWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     IppTraceWolContext @ 0x1C0166D68 (IppTraceWolContext.c)
 */

__int64 __fastcall IppSetWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // r15
  char v6; // r13
  char *v9; // r12
  unsigned int v10; // eax
  int v11; // edi
  _OWORD *v12; // rsi
  __int64 v13; // r12
  int v14; // esi
  bool v15; // zf
  size_t Size; // [rsp+28h] [rbp-81h]
  char *v20; // [rsp+38h] [rbp-71h]
  _QWORD *v21; // [rsp+40h] [rbp-69h]
  __int128 v22; // [rsp+48h] [rbp-61h] BYREF
  __int128 v23; // [rsp+58h] [rbp-51h]
  __int128 v24; // [rsp+68h] [rbp-41h]
  __int64 v25; // [rsp+78h] [rbp-31h]
  __int128 v26; // [rsp+80h] [rbp-29h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+7h]

  v4 = *(_QWORD **)(a1 + 8);
  v5 = a1;
  v6 = a3;
  v21 = v4;
  v9 = *(char **)(*v4 + 40LL);
  v20 = v9;
  Size = *(unsigned __int16 *)(*((_QWORD *)v9 + 2) + 6LL);
  v25 = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  memset(v27, 0, sizeof(v27));
  memmove(&v26, (const void *)(a2 + 20), Size);
  v10 = *(_DWORD *)(a2 + 68);
  v11 = 0;
  if ( v10 )
  {
    v12 = v27;
    v13 = v10;
    do
    {
      memmove(v12, (char *)v12 + a2 - (_QWORD)v27 + 36, Size);
      ++v12;
      --v13;
    }
    while ( v13 );
    v6 = a3;
    v5 = a1;
    v9 = v20;
    v4 = v21;
  }
  LOBYTE(v28) = v6 & 1 | v28 & 0xFA | (4 * (a4 & 1));
  *(_QWORD *)&v23 = v4[14];
  *((_QWORD *)&v24 + 1) = &v26;
  HIDWORD(v23) = 3;
  LODWORD(v25) = 56;
  v14 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v4[15] + 24LL) + 16LL))(&v22);
  if ( v14 >= 0 )
  {
    *(_BYTE *)(a2 + 76) ^= (*(_BYTE *)(a2 + 76) ^ ((unsigned __int8)v28 >> 1)) & 1;
    v15 = (*(_BYTE *)(a2 + 76) & 1) == 0;
    *(_DWORD *)(a2 + 16) = HIDWORD(v28);
    if ( !v15 )
    {
      LOBYTE(v11) = v9 != Ipv4Global;
      *(_DWORD *)(a2 + 72) = v11 + 1;
    }
  }
  if ( (byte_1C0207DE8 & 8) != 0 )
    IppTraceWolContext(*(_QWORD *)(v5 + 8), a2, 2LL, (unsigned int)v14, a3, Size, a1);
  return (unsigned int)v14;
}
