/*
 * XREFs of sub_1800CFB28 @ 0x1800CFB28
 * Callers:
 *     sub_1800193A0 @ 0x1800193A0 (sub_1800193A0.c)
 *     sub_1800DB5E0 @ 0x1800DB5E0 (sub_1800DB5E0.c)
 *     sub_180346C2C @ 0x180346C2C (sub_180346C2C.c)
 *     sub_1804C53F8 @ 0x1804C53F8 (sub_1804C53F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFB28(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _DWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2, a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
