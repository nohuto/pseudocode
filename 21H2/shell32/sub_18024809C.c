/*
 * XREFs of sub_18024809C @ 0x18024809C
 * Callers:
 *     sub_1802489F0 @ 0x1802489F0 (sub_1802489F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024809C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805D6C10;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_DWORD *)(a1 + 16) = 0x3FFFFFFF;
  *(_QWORD *)a1 = &off_1805C97C0;
  result = a1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 12) = 2;
  return result;
}
