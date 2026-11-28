/*
 * XREFs of sub_1804BB108 @ 0x1804BB108
 * Callers:
 *     sub_1804BB640 @ 0x1804BB640 (sub_1804BB640.c)
 * Callees:
 *     SHELL32_759 @ 0x1800113D0 (SHELL32_759.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1804BB108()
{
  __int64 result; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  ppv = 0LL;
  result = SHELL32_759(&ppv);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, 0LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
