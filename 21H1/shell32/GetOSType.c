/*
 * XREFs of GetOSType @ 0x69CC41AA
 * Callers:
 *     _LoadMUIFileV @ 0x69CC455C (_LoadMUIFileV.c)
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int GetOSType()
{
  int v0; // esi
  size_t v2; // [esp-4h] [ebp-128h]
  int v3; // [esp-4h] [ebp-128h]
  int v4; // [esp-4h] [ebp-128h]
  _OSVERSIONINFOW VersionInformation; // [esp+4h] [ebp-120h] BYREF
  unsigned __int16 v6; // [esp+118h] [ebp-Ch]

  v0 = Val;
  if ( !Val )
  {
    LODWORD(v2) = 280;
    memset(&VersionInformation.dwMajorVersion, 0, v2);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
    {
      VersionInformation.dwOSVersionInfoSize = 276;
      GetVersionExW(&VersionInformation);
    }
    Val = 0;
    if ( VersionInformation.dwPlatformId != 1 )
    {
      if ( VersionInformation.dwPlatformId != 2 )
        return v0;
      if ( VersionInformation.dwMajorVersion == 5 )
      {
        switch ( VersionInformation.dwMinorVersion )
        {
          case 0u:
            v3 = 4;
            goto LABEL_18;
          case 1u:
            if ( v6 >= 2u )
            {
              v4 = 8;
              goto LABEL_15;
            }
            break;
          case 2u:
            if ( v6 )
            {
              v4 = 16;
LABEL_15:
              v0 = v4;
            }
            break;
          default:
            v3 = 20;
LABEL_18:
            v0 = v3;
            goto LABEL_26;
        }
        v0 |= 4u;
LABEL_26:
        Val = v0;
        return v0;
      }
      if ( VersionInformation.dwMajorVersion > 4 )
      {
        v3 = 32;
        goto LABEL_18;
      }
      v0 = 2;
      Val = 2;
    }
    if ( VersionInformation.dwMajorVersion == 4
      && (!VersionInformation.dwMinorVersion
       || VersionInformation.dwMinorVersion == 10
       || VersionInformation.dwMinorVersion == 90) )
    {
      v0 = 1;
      goto LABEL_26;
    }
  }
  return v0;
}
