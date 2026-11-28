/*
 * XREFs of sub_180103680 @ 0x180103680
 * Callers:
 *     sub_180103504 @ 0x180103504 (sub_180103504.c)
 *     sub_1803F3060 @ 0x1803F3060 (sub_1803F3060.c)
 *     sub_1803F31EC @ 0x1803F31EC (sub_1803F31EC.c)
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180103680(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-24h]

  v3 = (_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 72) || (v7 = sub_180048220((_QWORD *)(a1 + 72), 5uLL), v7 >= 0) )
  {
    v9 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v9) )
    {
      v4 = v9;
      v10 = v9;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v11 = 0;
      v12 = 0;
      v5 = v3[1];
      if ( v5 != v3[3] || (int)sub_180048220(v3, v5 + 1) >= 0 )
      {
        v6 = *v3 + 16 * v3[1]++;
        if ( v6 )
        {
          *(_QWORD *)v6 = v4;
          if ( v4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v6 + 8) = 0;
          *(_DWORD *)(v6 + 12) = 0;
        }
      }
      sub_1800E0B98(&v9);
      sub_1800056F0(&v10);
    }
    v7 = 0;
    sub_1800056F0(&v9);
  }
  return (unsigned int)v7;
}
