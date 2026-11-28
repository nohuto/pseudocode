/*
 * XREFs of sub_1802BD5E4 @ 0x1802BD5E4
 * Callers:
 *     sub_18030E51C @ 0x18030E51C (sub_18030E51C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB3C0 @ 0x1802BB3C0 (sub_1802BB3C0.c)
 *     sub_1802BBA00 @ 0x1802BBA00 (sub_1802BBA00.c)
 *     sub_1802BBEF8 @ 0x1802BBEF8 (sub_1802BBEF8.c)
 *     sub_1802BDA4C @ 0x1802BDA4C (sub_1802BDA4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BD5E4(__int64 a1, __int64 *a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // ebx
  unsigned int v9; // r14d
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  __int64 v13; // [rsp+28h] [rbp-61h] BYREF
  __int64 v14[16]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 28);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 == -1 )
  {
    memset(v14, 0, 0x78uLL);
    v7 = sub_180043CB0(*(_QWORD *)(v5 + 16), 0x7FFFFFFF, v14);
    if ( v7 != -1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        if ( v9 >= *(_DWORD *)(a1 + 32) )
          break;
        v13 = 0LL;
        v8 = sub_1802BBA00(a1, v9, (__int64)&stru_1806226F8, (__int64)&v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, v7 + 1);
          if ( v8 >= 0 )
          {
            v12 = 0LL;
            v8 = sub_1802BBEF8(a1, v9, (__int64)&stru_1806226F8, &v12);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, v7 + 1);
            sub_1800056F0(&v12);
          }
        }
        sub_1800056F0(&v13);
        ++v9;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        v10 = sub_1802BDA4C(a1, v14, v7);
        if ( v10 >= 0 )
        {
          *a2 = sub_180040E20(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v7);
          return v7;
        }
      }
      sub_18004C7D0(*(int **)(*(_QWORD *)(a1 + 16) + 16LL), v7);
      v7 = -1;
    }
    sub_1802BB3C0(v14);
    return v7;
  }
  v6 = sub_180040E20(*(_QWORD *)(v5 + 16), v4);
  *a2 = v6;
  v7 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(v6 + 8);
  sub_1802BDA4C(a1, *a2, v7);
  return v7;
}
