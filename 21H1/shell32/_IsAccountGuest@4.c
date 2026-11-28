/*
 * XREFs of _IsAccountGuest@4 @ 0x69AD9012
 * Callers:
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BuildAccountSidFromRid@@YGKKPAPAX@Z @ 0x69AD8918 (-BuildAccountSidFromRid@@YGKKPAPAX@Z.c)
 *     _SHQualifyUsernameAsLocal@12 @ 0x69CEC075 (_SHQualifyUsernameAsLocal@12.c)
 */

BOOL __usercall IsAccountGuest@<eax>(unsigned __int16 *a1@<ecx>, int a2@<ebx>)
{
  BOOL v2; // esi
  int v4; // ecx
  HLOCAL v5; // edi
  WCHAR *v6; // eax
  WCHAR *v7; // ebx
  SIZE_T v9; // [esp-8h] [ebp-248h]
  SIZE_T v10; // [esp-4h] [ebp-244h]
  PSID pSid2; // [esp+8h] [ebp-238h] BYREF
  DWORD cbSid; // [esp+Ch] [ebp-234h] BYREF
  DWORD cchReferencedDomainName; // [esp+10h] [ebp-230h] BYREF
  _SID_NAME_USE peUse; // [esp+14h] [ebp-22Ch] BYREF
  WCHAR AccountName[274]; // [esp+18h] [ebp-228h] BYREF

  v2 = 0;
  cbSid = 0;
  cchReferencedDomainName = 0;
  if ( !BuildAccountSidFromRid(&pSid2, a2) )
  {
    if ( SHQualifyUsernameAsLocal(a1, AccountName, v4) >= 0
      && !LookupAccountNameLocalW(AccountName, 0, &cbSid, 0, &cchReferencedDomainName, &peUse)
      && GetLastError() == 122 )
    {
      LODWORD(v10) = cbSid;
      v5 = LocalAlloc(0x40u, v10);
      if ( v5 )
      {
        HIDWORD(v9) = a2;
        LODWORD(v9) = 2 * cchReferencedDomainName;
        v6 = (WCHAR *)LocalAlloc(0x40u, v9);
        v7 = v6;
        if ( v6 )
        {
          if ( LookupAccountNameLocalW(AccountName, v5, &cbSid, v6, &cchReferencedDomainName, &peUse) )
            v2 = EqualSid(v5, pSid2);
          LocalFree(v7);
        }
        LocalFree(v5);
      }
    }
    LocalFree(pSid2);
  }
  return v2;
}
