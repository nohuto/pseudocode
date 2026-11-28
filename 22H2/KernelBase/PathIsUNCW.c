/*
 * XREFs of PathIsUNCW @ 0x180068FB0
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003C3C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x180036A40 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180068F4C (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x1800327E8 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v1; // edx
  int v3; // edi
  const wchar_t *v4; // r11
  LPCWSTR v5; // rbx
  int v6; // ecx
  int v7; // r9d
  int v8; // ecx
  int v9; // r10d

  v1 = 0;
  if ( !pszPath )
    return 0;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] == 63 )
    {
      v3 = 5;
      v4 = L"\\UNC\\";
      v5 = pszPath + 3;
      do
      {
        v6 = *v5++;
        v7 = v6 + 32;
        if ( (unsigned int)(v6 - 65) > 0x19 )
          v7 = v6;
        v8 = *v4++;
        v9 = v8 + 32;
        if ( (unsigned int)(v8 - 65) > 0x19 )
          v9 = v8;
        --v3;
      }
      while ( v3 && v7 && v7 == v9 );
      if ( v7 == v9 )
        return 1;
    }
    else
    {
      return (unsigned __int8)PathIsVolumeGUIDWorker((char *)pszPath) ^ 1;
    }
  }
  return v1;
}
