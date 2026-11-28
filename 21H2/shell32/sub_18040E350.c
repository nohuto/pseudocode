/*
 * XREFs of sub_18040E350 @ 0x18040E350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040E350(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a3, a4);
  return result;
}
