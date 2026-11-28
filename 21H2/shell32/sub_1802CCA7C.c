/*
 * XREFs of sub_1802CCA7C @ 0x1802CCA7C
 * Callers:
 *     SHELL32_882 @ 0x1802CD950 (SHELL32_882.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CCA7C(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_18061AA38, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD, int, int))(*(_QWORD *)ppv + 56LL))(
           ppv,
           a1,
           &unk_180658958,
           0LL,
           0x10000000,
           6);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
