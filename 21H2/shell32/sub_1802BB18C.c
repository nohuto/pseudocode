/*
 * XREFs of sub_1802BB18C @ 0x1802BB18C
 * Callers:
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BB18C(__int64 a1, __int64 a2)
{
  int i; // ebx
  __int64 result; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 1; i <= 15; ++i )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 248LL))(
               a1,
               (unsigned int)i,
               &v6);
    if ( (int)result >= 0 && v6 != -1 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, v6, (unsigned int)i);
  }
  return result;
}
