/*
 * XREFs of sub_1804D95BC @ 0x1804D95BC
 * Callers:
 *     sub_1804DA654 @ 0x1804DA654 (sub_1804DA654.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804D95BC(const IID *a1, __int64 a2)
{
  HRESULT result; // eax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(a1, 0LL, 1u, &stru_180632948, &ppv);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)ppv + 24LL))(
      ppv,
      sub_1804D92C0,
      a2);
    return (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
