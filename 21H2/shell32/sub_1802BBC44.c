/*
 * XREFs of sub_1802BBC44 @ 0x1802BBC44
 * Callers:
 *     sub_18030E9E4 @ 0x18030E9E4 (sub_18030E9E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBEF8 @ 0x1802BBEF8 (sub_1802BBEF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BBC44(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v11 = 0LL;
  v6 = sub_1802BBEF8(a1, a2, &stru_1806226F8, &v11);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v11 + 128LL))(v11, &v9, &v10);
    if ( v6 >= 0 )
    {
      v7 = v10;
      if ( v9 > v10 )
        v7 = v9;
      *a3 = v7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_1800056F0(&v11);
  return (unsigned int)v6;
}
