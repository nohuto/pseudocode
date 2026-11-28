/*
 * XREFs of SHRemoveLocalizedName @ 0x180251940
 * Callers:
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024FEC4 @ 0x18024FEC4 (sub_18024FEC4.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  __int64 v2; // rdx
  HRESULT v3; // edi
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18008B750();
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v4 = sub_18024FEC4(pszPath, v2, &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    sub_1800056F0(&v6);
  }
  if ( !v3 )
    CoUninitialize();
  return v4;
}
