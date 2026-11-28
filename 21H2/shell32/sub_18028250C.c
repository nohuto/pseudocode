/*
 * XREFs of sub_18028250C @ 0x18028250C
 * Callers:
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18028250C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(&stru_180678458, 0LL, 3u, &stru_180655B08, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           a3,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
