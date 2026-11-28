/*
 * XREFs of sub_18004129C @ 0x18004129C
 * Callers:
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 *     sub_1800592C0 @ 0x1800592C0 (sub_1800592C0.c)
 *     sub_180546E20 @ 0x180546E20 (sub_180546E20.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180546630 @ 0x180546630 (sub_180546630.c)
 *     sub_180546D7C @ 0x180546D7C (sub_180546D7C.c)
 *     sub_180547158 @ 0x180547158 (sub_180547158.c)
 */

void __fastcall sub_18004129C(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rcx
  __int128 v7; // xmm0
  int v8; // [rsp+70h] [rbp-29h] BYREF
  int v9; // [rsp+74h] [rbp-25h] BYREF
  int v10; // [rsp+78h] [rbp-21h] BYREF
  int v11; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v12; // [rsp+80h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp-11h] BYREF
  __int64 v14; // [rsp+90h] [rbp-9h] BYREF
  __int64 v15; // [rsp+98h] [rbp-1h] BYREF
  __int128 *v16; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+2Fh]
  __int128 v18; // [rsp+D0h] [rbp+37h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    sub_180547158();
    if ( *(_QWORD *)(v3 + 272) )
    {
      if ( (unsigned int)dword_1806FF330 > 5 && (unsigned __int8)sub_180088F14(&dword_1806FF330, 0x400000000000LL) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL);
        v7 = *(_OWORD *)(v6 - 16);
        v8 = *(_DWORD *)(a1 + 308);
        v9 = *(_DWORD *)(a1 + 304);
        v10 = *(_DWORD *)(a1 + 300);
        v11 = *(_DWORD *)(a1 + 296);
        v12 = *(_DWORD *)(a1 + 292);
        v14 = *(unsigned int *)(a1 + 288);
        v15 = *(_QWORD *)(a1 + 280);
        v16 = &v18;
        v18 = v7;
        v13 = v5;
        sub_180546630(
          v6,
          (unsigned int)&unk_180646C9F,
          v4,
          v5,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v8);
      }
      *(_OWORD *)(a1 + 272) = 0LL;
      v17 = 0LL;
      *(_OWORD *)(a1 + 288) = 0LL;
      *(_QWORD *)(a1 + 304) = v17;
    }
    do
      sub_180546D7C(a1, v1++);
    while ( v1 < 0x20 );
  }
}
