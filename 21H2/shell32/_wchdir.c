/*
 * XREFs of _wchdir @ 0x1802D258C
 * Callers:
 *     SHELL32_810 @ 0x1802D29B0 (SHELL32_810.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D1C70 @ 0x1802D1C70 (sub_1802D1C70.c)
 *     sub_18057AC1C @ 0x18057AC1C (sub_18057AC1C.c)
 */

int __cdecl wchdir(const wchar_t *Path)
{
  BOOL v1; // ebx
  HLOCAL v3; // rdi
  WCHAR *v4; // rax
  WCHAR *v5; // rsi
  PSID pSid2; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbSid; // [rsp+44h] [rbp-C4h] BYREF
  _SID_NAME_USE peUse[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR AccountName[280]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = 0;
  cbSid = 0;
  cchReferencedDomainName = 0;
  if ( !(unsigned int)sub_1802D1C70((__int64)Path, &pSid2) )
  {
    if ( (int)sub_18057AC1C(Path) >= 0
      && !LookupAccountNameLocalW(AccountName, 0LL, &cbSid, 0LL, &cchReferencedDomainName, peUse)
      && GetLastError() == 122 )
    {
      v3 = LocalAlloc(0x40u, cbSid);
      if ( v3 )
      {
        v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReferencedDomainName);
        v5 = v4;
        if ( v4 )
        {
          if ( LookupAccountNameLocalW(AccountName, v3, &cbSid, v4, &cchReferencedDomainName, peUse) )
            v1 = EqualSid(v3, pSid2);
          LocalFree(v5);
        }
        LocalFree(v3);
      }
    }
    LocalFree(pSid2);
  }
  return v1;
}
