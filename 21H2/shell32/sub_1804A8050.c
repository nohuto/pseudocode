/*
 * XREFs of sub_1804A8050 @ 0x1804A8050
 * Callers:
 *     sub_1804AA0C8 @ 0x1804AA0C8 (sub_1804AA0C8.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7FA0 @ 0x1804A7FA0 (sub_1804A7FA0.c)
 */

__int64 __fastcall sub_1804A8050(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, a1 + 64);
  if ( (int)result >= 0 )
  {
    sub_1800593E8((_QWORD *)(a1 + 32), a2);
    return sub_1804A7FA0(a1 + 8);
  }
  return result;
}
