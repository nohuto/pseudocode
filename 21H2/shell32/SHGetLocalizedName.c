/*
 * XREFs of SHGetLocalizedName @ 0x1802510C0
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     sub_1804658A0 @ 0x1804658A0 (sub_1804658A0.c)
 *     sub_18049C34C @ 0x18049C34C (sub_18049C34C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024FEC4 @ 0x18024FEC4 (sub_18024FEC4.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  __int64 v8; // rdx
  HRESULT v9; // edi
  HRESULT v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  v9 = sub_18008B750();
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_18024FEC4(pszPath, v8, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
              v12,
              pszResModule,
              cch,
              pidsRes);
    sub_1800056F0(&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return v10;
}
