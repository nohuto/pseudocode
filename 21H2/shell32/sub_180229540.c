/*
 * XREFs of sub_180229540 @ 0x180229540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180229540(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 152;
  sub_180034C40((__int64 *)(a1 + 152));
  result = 0LL;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 80LL))(a2, &unk_180650C08, v2);
  return result;
}
