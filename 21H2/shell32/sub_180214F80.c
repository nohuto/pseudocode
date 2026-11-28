/*
 * XREFs of sub_180214F80 @ 0x180214F80
 * Callers:
 *     sub_180223C24 @ 0x180223C24 (sub_180223C24.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214F80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // r9
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1224);
  v8 = 0LL;
  v11 = 0LL;
  if ( v7 )
  {
    v9 = (**v7)(v7, &unk_180621100, &v11);
    v8 = v11;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, a2, a3, a4);
  if ( v9 == -2147467262 )
    v9 = -2147467263;
  sub_1800056F0(&v11);
  return (unsigned int)v9;
}
