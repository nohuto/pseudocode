/*
 * XREFs of sub_1804A1938 @ 0x1804A1938
 * Callers:
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_1804A14D0 @ 0x1804A14D0 (sub_1804A14D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A1938(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return result;
}
