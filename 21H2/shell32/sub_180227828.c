/*
 * XREFs of sub_180227828 @ 0x180227828
 * Callers:
 *     sub_180225A50 @ 0x180225A50 (sub_180225A50.c)
 *     sub_180227190 @ 0x180227190 (sub_180227190.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180227828(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v4; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 152) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 72LL))(
             *(_QWORD *)(a1 + 64),
             1LL,
             0LL,
             &v4);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v4; ++i )
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(
                 *(_QWORD *)(a1 + 64),
                 1LL,
                 i);
  }
  *(_DWORD *)(a1 + 152) = 0;
  return result;
}
