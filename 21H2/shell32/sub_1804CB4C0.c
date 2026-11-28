/*
 * XREFs of sub_1804CB4C0 @ 0x1804CB4C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CB4C0(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180625C80, 0LL, 1u, &stru_180623D18, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.NetworkAndSharingCenter",
           0LL,
           *(_QWORD *)(a1 + 40));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
