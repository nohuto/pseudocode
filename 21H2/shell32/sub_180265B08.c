/*
 * XREFs of sub_180265B08 @ 0x180265B08
 * Callers:
 *     sub_180266690 @ 0x180266690 (sub_180266690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180265B08(_DWORD *a1, int a2, int a3)
{
  __int64 result; // rax

  if ( a2 == a3 )
  {
    result = 0LL;
  }
  else if ( a2 == -10 || a3 == -10 )
  {
    result = 1LL;
    if ( a2 != -10 )
      result = 0xFFFFFFFFLL;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 72LL))(a1);
  }
  if ( a1[36] != 1 && a2 != -10 && a3 != -10 )
    return (unsigned int)-(int)result;
  return result;
}
