/*
 * XREFs of sub_180427170 @ 0x180427170
 * Callers:
 *     sub_180425DD0 @ 0x180425DD0 (sub_180425DD0.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180596130 @ 0x180596130 (sub_180596130.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180427170(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-50h]
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v3 = 0;
  v7 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  lpString1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  sub_180055200((__int64)&lpString1);
  v4 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  v8 = *(_OWORD *)a1;
  v9 = *(_DWORD *)(a1 + 16);
  if ( (int)sub_180205848(&v7, &v8, &lpString1) >= 0 )
  {
    do
      ++v4;
    while ( lpString1[v4] );
    v3 = sub_180596130(lpString1);
    if ( v3 >= 0 )
    {
      LOWORD(v8) = 19;
      DWORD2(v8) = v6;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v7 + 48LL))(v7, a1, &v8);
    }
  }
  sub_180055200((__int64)&lpString1);
  sub_180020794(&v7);
  return (unsigned int)v3;
}
