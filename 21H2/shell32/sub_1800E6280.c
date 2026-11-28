/*
 * XREFs of sub_1800E6280 @ 0x1800E6280
 * Callers:
 *     SHELL32_778 @ 0x1800E6170 (SHELL32_778.c)
 *     sub_18024E5C4 @ 0x18024E5C4 (sub_18024E5C4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E6280(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  *a3 = 0LL;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 0LL;
    v5 = (**a1)(a1, &stru_180620E10, &v9);
    if ( v5 >= 0 )
    {
      v6 = 32 * v4;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v9 + 24LL))(
             v9,
             *(unsigned int *)((char *)&off_1805D4790 + v6 + 8),
             *(_UNKNOWN **)((char *)&off_1805D4790 + v6 + 16),
             a3);
      if ( v5 < 0 )
      {
        v8 = *(__int64 *)((char *)&off_1805D4790 + v6 + 24);
        if ( v8 )
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 *(unsigned int *)((char *)&off_1805D4790 + v6 + 8),
                 v8,
                 a3);
      }
    }
    sub_1800056F0(&v9);
  }
  return (unsigned int)v5;
}
