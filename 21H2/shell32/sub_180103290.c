/*
 * XREFs of sub_180103290 @ 0x180103290
 * Callers:
 *     sub_18010320C @ 0x18010320C (sub_18010320C.c)
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 *     sub_180103504 @ 0x180103504 (sub_180103504.c)
 *     SHELL32_875 @ 0x1801038B0 (SHELL32_875.c)
 *     sub_180103B2C @ 0x180103B2C (sub_180103B2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180103290(_QWORD *a1, IUnknown *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+2Ch] [rbp-24h]
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v9) = 0;
  v12 = xmmword_180638D28;
  sub_1800D74D8(a2, (__int64)&v12, (unsigned int *)&v9);
  if ( (v9 & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v12 = 0LL;
    v4 = sub_180103B2C(v3, &v12);
    if ( v4 >= 0 )
    {
      v5 = v12;
      v9 = v12;
      if ( (_QWORD)v12 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(v12);
      v10 = 0x80000;
      v11 = 0;
      v4 = 0;
      v6 = a1[10];
      if ( v6 != a1[12] || (v4 = sub_180048220(a1 + 9, v6 + 1), v4 >= 0) )
      {
        v7 = a1[9] + 16 * a1[10]++;
        if ( v7 )
        {
          *(_QWORD *)v7 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(v7 + 8) = 0x80000;
          *(_DWORD *)(v7 + 12) = 0;
        }
      }
      sub_1800056F0(&v9);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = SHELL32_875(6LL, &v9);
        if ( v4 >= 0 )
          v4 = sub_180103504(a1, v9);
        sub_1800056F0(&v9);
      }
    }
    sub_1800056F0((__int64 *)&v12);
  }
  return (unsigned int)v4;
}
