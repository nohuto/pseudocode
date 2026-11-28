/*
 * XREFs of sub_1805601E0 @ 0x1805601E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805601E0(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  result = a1[45];
  if ( !result )
  {
    v3 = a1[30];
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
    result = SHCORE_188(sub_180560530, v4, 128LL, 0x80000000LL, 0LL, v3);
    a1[45] = result;
  }
  return result;
}
