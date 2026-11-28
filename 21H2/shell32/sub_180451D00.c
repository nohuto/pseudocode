/*
 * XREFs of sub_180451D00 @ 0x180451D00
 * Callers:
 *     sub_18044F21C @ 0x18044F21C (sub_18044F21C.c)
 *     sub_18044FD50 @ 0x18044FD50 (sub_18044FD50.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180078B24 @ 0x180078B24 (sub_180078B24.c)
 *     sub_180078C18 @ 0x180078C18 (sub_180078C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180451D00(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 32) + 72LL))(
         *(_QWORD *)(a1 + 32),
         &unk_18066C9D0,
         &unk_180621C20,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)(a1 + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, const int *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &xmmword_180622258,
           &unk_180621C10,
           a1 + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v7 + 48LL))(*v7, a1 + 48);
      if ( v6 >= 0 )
      {
        v6 = sub_180078C18(*v7, a1, a3, (_DWORD *)(a1 + 52));
        sub_180078B24((__int64 *)*v7);
      }
    }
  }
  sub_1800056F0(&v9);
  return (unsigned int)v6;
}
