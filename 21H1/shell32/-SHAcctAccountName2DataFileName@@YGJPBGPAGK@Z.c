/*
 * XREFs of ?SHAcctAccountName2DataFileName@@YGJPBGPAGK@Z @ 0x69CC13E4
 * Callers:
 *     _SHCreateDataFileForUser@12 @ 0x69CAFC0D (_SHCreateDataFileForUser@12.c)
 *     _SHDeleteDataFileForUser@4 @ 0x69CAFFB3 (_SHDeleteDataFileForUser@4.c)
 *     _SHGetPictureFromDataFileForUser@12 @ 0x69CC1599 (_SHGetPictureFromDataFileForUser@12.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHAcctAccountName2DataFileName@<eax>(
        char *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3@<edi>,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // esi
  PWSTR v8; // edi
  signed int LastError; // eax
  bool v11; // sf
  const unsigned __int16 *v12; // [esp-4h] [ebp-638h]
  unsigned int v13; // [esp+0h] [ebp-634h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-634h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-630h]
  DWORD nSize; // [esp+8h] [ebp-62Ch] BYREF
  WCHAR String2[256]; // [esp+Ch] [ebp-628h] BYREF
  WCHAR pszStart[514]; // [esp+20Ch] [ebp-428h] BYREF
  WCHAR Buffer[16]; // [esp+610h] [ebp-24h] BYREF

  v7 = -2147024809;
  if ( a2 )
  {
    v7 = StringCchCopyW(513, (char *)pszStart, a2, v13, v15);
    if ( v7 >= 0 )
    {
      v12 = a3;
      v8 = StrChrW(pszStart, 0x5Cu);
      if ( v8 )
      {
        v7 = StringCchCopyNW(pszStart, v8 - pszStart, v12, (unsigned int)v14);
        if ( v7 < 0 )
          return v7;
        nSize = 16;
        if ( GetComputerNameW(Buffer, &nSize) )
        {
          if ( lstrcmpiW(Buffer, String2) )
            *v8 = 43;
          else
            v7 = StringCchCopyW(513, (char *)pszStart, v8 + 1, (unsigned int)v12, v14);
        }
        else
        {
          LastError = GetLastError();
          v7 = LastError;
          v11 = LastError < 0;
          if ( LastError > 0 )
          {
            v7 = (unsigned __int16)LastError | 0x80070000;
            v11 = 1;
          }
          if ( !v11 )
            return -2147467259;
        }
      }
      if ( v7 >= 0 )
        return StringCchCopyW(260, a1, pszStart, (unsigned int)v12, v14);
    }
  }
  return v7;
}
