/*
 * XREFs of sub_180120294 @ 0x180120294
 * Callers:
 *     sub_1801202E8 @ 0x1801202E8 (sub_1801202E8.c)
 *     sub_1801204D8 @ 0x1801204D8 (sub_1801204D8.c)
 *     sub_1801206D0 @ 0x1801206D0 (sub_1801206D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180120294(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v2 = a2;
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 56);
      if ( v4 )
      {
        LOBYTE(a2) = v4 != v3;
        result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
        *(_QWORD *)(v3 + 56) = 0LL;
      }
      v3 += 64LL;
    }
    while ( v3 != v2 );
  }
  return result;
}
