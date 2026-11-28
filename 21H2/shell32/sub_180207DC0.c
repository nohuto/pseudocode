/*
 * XREFs of sub_180207DC0 @ 0x180207DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180207DC0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // r9
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = -1;
  v6 = 0LL;
  v10 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1208);
  if ( v7 )
  {
    v8 = (**v7)(*(_QWORD *)(a1 + 1208), &unk_180621100, &v10);
    v6 = v10;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v6 + 56LL))(v6, a2, 1LL, a3);
  sub_1800056F0(&v10);
  return (unsigned int)v8;
}
