/*
 * XREFs of sub_1802D5D40 @ 0x1802D5D40
 * Callers:
 *     sub_1802D3DE0 @ 0x1802D3DE0 (sub_1802D3DE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1802D5D40()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = CoCreateInstance(&stru_180658ED0, 0LL, 1u, &stru_180623D18, &ppv);
  if ( v0 >= 0 )
  {
    v0 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.System",
           0LL,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v0;
}
