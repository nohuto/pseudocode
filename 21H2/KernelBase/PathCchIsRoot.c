/*
 * XREFs of PathCchIsRoot @ 0x180034F00
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800304A0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchRemoveBackslashEx @ 0x180036B80 (PathCchRemoveBackslashEx.c)
 *     PathIsRootW @ 0x180037440 (PathIsRootW.c)
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180031EF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x1800327E8 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathIsUNCEx @ 0x180032870 (PathIsUNCEx.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // r11d
  PCWSTR v6; // r10
  const wchar_t *v7; // r9
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  PCWSTR v13; // rax
  int v14; // edx
  PCWSTR v15; // r9
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      v3 = 3;
      v4 = L":\\";
      if ( iswalpha(v2) )
      {
        v5 = 3;
        v6 = pszPath + 1;
        v7 = L":\\";
        do
        {
          v8 = *v6++;
          v9 = v8 + 32;
          if ( (unsigned int)(v8 - 65) > 0x19 )
            v9 = v8;
          v10 = *v7++;
          v11 = v10 + 32;
          if ( (unsigned int)(v10 - 65) > 0x19 )
            v11 = v10;
          --v5;
        }
        while ( v5 && v9 && v9 == v11 );
        if ( v9 == v11 )
          return 1;
      }
      if ( *pszPath == 92 && !pszPath[1] )
        return 1;
      if ( PathIsUNCEx(pszPath, &ppszServer) )
      {
        v13 = ppszServer;
        v14 = 0;
        while ( *v13 )
        {
          if ( *v13 == 92 && (++v14 > 1 || !v13[1]) )
            return 0;
          ++v13;
        }
        return 1;
      }
      if ( IsExtendedLengthDosDevicePath(pszPath) && iswalpha(pszPath[4]) )
      {
        v15 = pszPath + 5;
        do
        {
          v16 = *v15++;
          v17 = v16 + 32;
          if ( (unsigned int)(v16 - 65) > 0x19 )
            v17 = v16;
          v18 = *v4++;
          v19 = v18 + 32;
          if ( (unsigned int)(v18 - 65) > 0x19 )
            v19 = v18;
          --v3;
        }
        while ( v3 && v17 && v17 == v19 );
        if ( v17 == v19 )
          return 1;
      }
      if ( PathIsVolumeGUIDWorker((char *)pszPath) && pszPath[48] == 92 && !pszPath[49] )
        return 1;
    }
  }
  return 0;
}
