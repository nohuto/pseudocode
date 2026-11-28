/*
 * XREFs of sub_1804E8190 @ 0x1804E8190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EB59C @ 0x1804EB59C (sub_1804EB59C.c)
 */

__int64 __fastcall sub_1804E8190(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = sub_1804EB59C(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, IID *, _QWORD *, _DWORD *))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             &stru_18061F7A8,
             a3,
             a4);
  return result;
}
