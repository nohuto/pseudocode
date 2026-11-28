/*
 * XREFs of sub_180382BC0 @ 0x180382BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180382B00 @ 0x180382B00 (sub_180382B00.c)
 */

__int64 __fastcall sub_180382BC0(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  sub_180382B00(a1);
  return v2;
}
