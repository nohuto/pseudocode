/*
 * XREFs of sub_18040D210 @ 0x18040D210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18040D210()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  v0 = CoCreateInstance(&stru_180658ED0, 0LL, 0x17u, &stru_180623D18, &ppv);
  if ( v0 >= 0 )
    v0 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.ProgramsAndFeatures",
           0LL,
           0LL);
  sub_1800056F0((__int64 *)&ppv);
  return (unsigned int)v0;
}
