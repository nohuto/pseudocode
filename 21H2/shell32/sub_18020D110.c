/*
 * XREFs of sub_18020D110 @ 0x18020D110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020D110(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // r9
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v12 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1224);
  if ( v9 )
  {
    v10 = (**v9)(*(_QWORD *)(a1 + 1224), &unk_180621100, &v12);
    v8 = v12;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, a2, a3, a4);
  if ( v10 == -2147467262 )
    v10 = -2147467263;
  sub_1800056F0(&v12);
  return (unsigned int)v10;
}
