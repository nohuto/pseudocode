/*
 * XREFs of sub_18020DE08 @ 0x18020DE08
 * Callers:
 *     sub_180206B90 @ 0x180206B90 (sub_180206B90.c)
 *     sub_18020E444 @ 0x18020E444 (sub_18020E444.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18020DE08(__int64 a1, __int64 a2, ...)
{
  __int64 result; // rax
  _WORD v4[264]; // [rsp+20h] [rbp-228h] BYREF
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  result = sub_180051DC0(v4, 260LL, a2, (__int64)va);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a1 + 24LL))(a1, v4);
  return result;
}
