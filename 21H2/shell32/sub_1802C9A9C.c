/*
 * XREFs of sub_1802C9A9C @ 0x1802C9A9C
 * Callers:
 *     sub_1802C94D0 @ 0x1802C94D0 (sub_1802C94D0.c)
 *     sub_1802C97B0 @ 0x1802C97B0 (sub_1802C97B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C92F8 @ 0x1802C92F8 (sub_1802C92F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C9A9C(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = sub_1802C92F8(a1 + 16, &v4);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 168) + 120LL))(
               *(_QWORD *)(a1 + 168),
               v4,
               0LL),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), 0LL);
  }
  sub_1800056F0(&v4);
  return (unsigned int)v2;
}
