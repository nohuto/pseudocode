/*
 * XREFs of sub_1804295A4 @ 0x1804295A4
 * Callers:
 *     sub_180428500 @ 0x180428500 (sub_180428500.c)
 *     sub_18042AB00 @ 0x18042AB00 (sub_18042AB00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042A310 @ 0x18042A310 (sub_18042A310.c)
 */

__int64 __fastcall sub_1804295A4(__int64 a1, _OWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_18042A310(a1, a4);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(__int64, _OWORD *, __int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, a2, a3, a4);
  *a2 = 0LL;
  return result;
}
