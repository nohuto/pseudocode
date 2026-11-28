/*
 * XREFs of sub_180064EF4 @ 0x180064EF4
 * Callers:
 *     sub_1800A13B0 @ 0x1800A13B0 (sub_1800A13B0.c)
 *     sub_18023707C @ 0x18023707C (sub_18023707C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180064EF4(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  if ( a1 == -1073741801 )
    return 2147942414LL;
  if ( !qword_180705588 )
    return a1 | 0x10000000u;
  result = qword_180705588();
  if ( !(_DWORD)result || (_DWORD)result == 317 )
    return a1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
