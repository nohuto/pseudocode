/*
 * XREFs of ?BuildAccountSidFromRid@@YGKKPAPAX@Z @ 0x69AD8918
 * Callers:
 *     _IsAccountGuest@4 @ 0x69AD9012 (_IsAccountGuest@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __usercall BuildAccountSidFromRid@<eax>(_DWORD *a1@<edx>, int a2@<ebx>)
{
  DWORD LastError; // edi
  DWORD v3; // eax
  HLOCAL v4; // ebx
  _SID_IDENTIFIER_AUTHORITY *SidIdentifierAuthority; // eax
  DWORD v6; // eax
  DWORD v7; // ecx
  DWORD v8; // esi
  PDWORD SidSubAuthority; // eax
  SIZE_T v11; // [esp-8h] [ebp-24h]
  unsigned int nSubAuthority; // [esp+8h] [ebp-14h]
  UCHAR v14; // [esp+13h] [ebp-9h]
  LPBYTE bufptr; // [esp+14h] [ebp-8h] BYREF

  LastError = 0;
  *a1 = 0;
  v3 = NetUserModalsGet(0, 2u, &bufptr);
  if ( v3 )
    return v3;
  HIDWORD(v11) = a2;
  v14 = *GetSidSubAuthorityCount(*((PSID *)bufptr + 1));
  LODWORD(v11) = GetSidLengthRequired(v14 + 1);
  v4 = LocalAlloc(0x40u, v11);
  if ( v4 )
  {
    SidIdentifierAuthority = GetSidIdentifierAuthority(*((PSID *)bufptr + 1));
    if ( InitializeSid(v4, SidIdentifierAuthority, v14 + 1) )
    {
      v6 = v14;
      v7 = 0;
      nSubAuthority = 0;
      if ( v14 )
      {
        do
        {
          v8 = *GetSidSubAuthority(*((PSID *)bufptr + 1), v7);
          SidSubAuthority = GetSidSubAuthority(v4, nSubAuthority++);
          v7 = nSubAuthority;
          *SidSubAuthority = v8;
        }
        while ( nSubAuthority < v14 );
        v6 = v14;
        LastError = 0;
      }
      *GetSidSubAuthority(v4, v6) = 501;
      *a1 = v4;
    }
    else
    {
      LastError = GetLastError();
      LocalFree(v4);
    }
  }
  else
  {
    LastError = GetLastError();
  }
  NetApiBufferFree(bufptr);
  return LastError;
}
