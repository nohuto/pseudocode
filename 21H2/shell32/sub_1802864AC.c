/*
 * XREFs of sub_1802864AC @ 0x1802864AC
 * Callers:
 *     sub_1802860F0 @ 0x1802860F0 (sub_1802860F0.c)
 *     sub_180288620 @ 0x180288620 (sub_180288620.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802864AC(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[13] )
  {
    result = (*(__int64 (__fastcall **)(_DWORD *, __int64, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 56LL))(
               a1,
               a2,
               a1 + 9,
               a1 + 10,
               a1 + 11,
               a1 + 12);
    if ( (int)result >= 0 )
      a1[13] = 0;
  }
  return result;
}
