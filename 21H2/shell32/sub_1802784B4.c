/*
 * XREFs of sub_1802784B4 @ 0x1802784B4
 * Callers:
 *     sub_180277F9C @ 0x180277F9C (sub_180277F9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT sub_1802784B4()
{
  HRESULT result; // eax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(&stru_180625710, 0LL, 1u, &stru_180654E80, &ppv);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL);
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
