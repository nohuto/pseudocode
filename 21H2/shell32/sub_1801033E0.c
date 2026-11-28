/*
 * XREFs of sub_1801033E0 @ 0x1801033E0
 * Callers:
 *     sub_18010320C @ 0x18010320C (sub_18010320C.c)
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_1800D74D8 @ 0x1800D74D8 (sub_1800D74D8.c)
 *     sub_18010379C @ 0x18010379C (sub_18010379C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801033E0(_QWORD *a1, IUnknown *a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  LODWORD(v8[0]) = 0;
  v9 = xmmword_180638D38;
  sub_1800D74D8(a2, (__int64)&v9, (unsigned int *)v8);
  if ( (v8[0] & 2) == 0 )
  {
    v8[0] = 0LL;
    v3 = sub_18010379C(L"Windows.organize", &Reserved, v8);
    if ( v3 >= 0 )
    {
      v4 = v8[0];
      *(_QWORD *)&v9 = v8[0];
      if ( v8[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8[0] + 8LL))(v8[0]);
      *((_QWORD *)&v9 + 1) = 0LL;
      v3 = 0;
      v5 = a1[10];
      if ( v5 != a1[12] || (v3 = sub_180048220(a1 + 9, v5 + 1), v3 >= 0) )
      {
        v6 = a1[9] + 16 * a1[10]++;
        if ( v6 )
        {
          *(_QWORD *)v6 = v4;
          if ( v4 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v6 + 8) = 0;
          *(_DWORD *)(v6 + 12) = 0;
        }
      }
      sub_1800056F0((__int64 *)&v9);
    }
    sub_1800056F0(v8);
  }
  return (unsigned int)v3;
}
