/*
 * XREFs of sub_18010807C @ 0x18010807C
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 * Callees:
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010807C(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2);
  if ( (_DWORD)result )
    return sub_1800904A0(a1, (__int64)a2);
  return result;
}
