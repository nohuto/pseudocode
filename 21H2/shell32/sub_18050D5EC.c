/*
 * XREFs of sub_18050D5EC @ 0x18050D5EC
 * Callers:
 *     sub_18050B780 @ 0x18050B780 (sub_18050B780.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050D5EC(__int64 a1, int a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( qword_180703C30 )
  {
    v4[0] = 8;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)qword_180703C30 + 48LL))(qword_180703C30, v4, 0LL);
    v4[1] = a2;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)qword_180703C30 + 56LL))(
             qword_180703C30,
             v4,
             0LL);
  }
  return result;
}
