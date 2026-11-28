/*
 * XREFs of sub_1804A2AE0 @ 0x1804A2AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A39D8 @ 0x1804A39D8 (sub_1804A39D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A2AE0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 24) + 24LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         &stru_18061F1D8,
         &v10);
  if ( v8 >= 0 )
    v8 = sub_1804A39D8(a1, v10, a2, a4, a5);
  sub_1800056F0(&v10);
  return (unsigned int)v8;
}
