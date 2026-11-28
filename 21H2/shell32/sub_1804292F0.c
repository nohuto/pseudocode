/*
 * XREFs of sub_1804292F0 @ 0x1804292F0
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042A310 @ 0x18042A310 (sub_18042A310.c)
 */

__int64 __fastcall sub_1804292F0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_18042A310(a1, a4);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 96LL))(a1, a2, a3, a4);
  return result;
}
