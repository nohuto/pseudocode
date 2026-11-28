/*
 * XREFs of sub_1804A209C @ 0x1804A209C
 * Callers:
 *     sub_180361790 @ 0x180361790 (sub_180361790.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A209C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  result = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 1420) = 0;
  return result;
}
