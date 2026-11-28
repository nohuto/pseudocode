/*
 * XREFs of sub_1802DE3BC @ 0x1802DE3BC
 * Callers:
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DE3BC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+28h] [rbp-30h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, _BYTE *, unsigned int *))(*(_QWORD *)a1 + 144LL))(a1, v5, &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a2 + 216LL))(a2, v5, v4);
  return result;
}
