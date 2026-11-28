/*
 * XREFs of sub_180220B4C @ 0x180220B4C
 * Callers:
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     sub_18020F7E0 @ 0x18020F7E0 (sub_18020F7E0.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180220B4C(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v11 = 0LL;
  v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232))(
         *(_QWORD *)(a1 + 1232),
         &unk_180621100,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v11 + 96LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), 0LL);
      sub_1800BE110(a1, 210, 0LL);
    }
  }
  sub_1800056F0(&v11);
  return (unsigned int)v9;
}
