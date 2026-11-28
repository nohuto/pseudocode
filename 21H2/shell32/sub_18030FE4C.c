/*
 * XREFs of sub_18030FE4C @ 0x18030FE4C
 * Callers:
 *     sub_18030DE60 @ 0x18030DE60 (sub_18030DE60.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBDA0 @ 0x1802BBDA0 (sub_1802BBDA0.c)
 */

__int64 __fastcall sub_18030FE4C(__int64 *a1, __int64 *a2, __int64 a3)
{
  int v3; // ebx
  int v7; // edi
  _DWORD *v8; // rax
  int i; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm0
  int v13; // ebx
  int v14; // ebx
  __m128i v16; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-30h]
  bool v19; // [rsp+44h] [rbp-2Ch]
  int v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h]

  v3 = 0;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( v7 > 0 )
  {
    v8 = sub_1800C51B0(64, v7);
    *a1 = (__int64)v8;
    if ( v8 )
    {
      for ( i = 0; i < v7; ++i )
      {
        v10 = sub_180040E20(*a2, i);
        v11 = *(_QWORD *)(a3 + 72);
        v16 = *(__m128i *)v10;
        v12 = *(_OWORD *)(v10 + 16);
        v18 = 0;
        v20 = -1;
        v17 = v12;
        v21 = 0LL;
        v19 = 1;
        v13 = _mm_cvtsi128_si32(v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        v14 = *(_DWORD *)(sub_180040E20(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL), v13) + 4);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 72) + 32LL))(*(_QWORD *)(a3 + 72));
        v19 = (v14 & 4) != 0;
        v3 = sub_1802BBDA0(a3, v16.m128i_i32[0], &v20);
        if ( v3 >= 0 )
        {
          v3 = sub_180043CB0(*a1, 0x7FFFFFFF, &v16);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16.m128i_i64[1] + 8LL))(v16.m128i_i64[1]);
            if ( (_QWORD)v17 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(v17);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}
