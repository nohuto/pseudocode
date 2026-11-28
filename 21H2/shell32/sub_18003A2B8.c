/*
 * XREFs of sub_18003A2B8 @ 0x18003A2B8
 * Callers:
 *     sub_18003A0A8 @ 0x18003A0A8 (sub_18003A0A8.c)
 *     sub_18003A204 @ 0x18003A204 (sub_18003A204.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003A2B8(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int16 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
  }
  else
  {
    LOWORD(v4) = 0;
  }
  v6 = v4;
  result = (*(__int64 (__fastcall **)(__int64, __int16 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, &v6, 2LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(
             a1,
             a2,
             (unsigned int)(2 * v6),
             0LL);
  return result;
}
