/*
 * XREFs of sub_1802AD964 @ 0x1802AD964
 * Callers:
 *     sub_1802AA010 @ 0x1802AA010 (sub_1802AA010.c)
 *     sub_1802ABD08 @ 0x1802ABD08 (sub_1802ABD08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 */

__int64 __fastcall sub_1802AD964(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4, int a5)
{
  __int64 result; // rax
  __int64 v10; // rcx

  result = sub_1802ABDF8(a1, a2, a3, a4, a5);
  if ( !(_DWORD)result )
  {
    v10 = *(_QWORD *)(a1 + 88);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, IShellFolder *, __int64, const ITEMIDLIST *))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               a3,
               a4);
  }
  return result;
}
