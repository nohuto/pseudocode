/*
 * XREFs of sub_1805893F8 @ 0x1805893F8
 * Callers:
 *     sub_180588F60 @ 0x180588F60 (sub_180588F60.c)
 *     sub_180588FB0 @ 0x180588FB0 (sub_180588FB0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805893F8(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    return sub_180034C18(v1);
  }
  return result;
}
