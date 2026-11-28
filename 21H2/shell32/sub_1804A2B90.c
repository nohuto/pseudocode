/*
 * XREFs of sub_1804A2B90 @ 0x1804A2B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A39D8 @ 0x1804A39D8 (sub_1804A39D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A2B90(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 24)
                                                                                           + 32LL))(
         *(_QWORD *)(a1 + 24),
         a2,
         a3,
         a4,
         &stru_18061F1D8,
         &v10);
  if ( v8 >= 0 )
    v8 = sub_1804A39D8(a1, v10, a4, a5, a6);
  sub_1800056F0(&v10);
  return (unsigned int)v8;
}
