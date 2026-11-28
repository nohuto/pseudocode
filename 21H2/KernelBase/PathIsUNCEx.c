/*
 * XREFs of PathIsUNCEx @ 0x180032870
 * Callers:
 *     PathCchSkipRoot @ 0x180032710 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x180034F00 (PathCchIsRoot.c)
 *     PathIsUNCServerShareW @ 0x180078A80 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180078EA0 (PathIsUNCServerW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x1800327E8 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  int v2; // r8d
  int v6; // esi
  const wchar_t *v7; // r10
  PCWSTR v8; // r11
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // r9d
  char IsVolumeGUIDWorker; // al
  __int64 v14; // rax

  v2 = 0;
  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath == 92 && pszPath[1] == 92 )
  {
    if ( pszPath[2] != 63 )
    {
      IsVolumeGUIDWorker = PathIsVolumeGUIDWorker((char *)pszPath);
      v2 = (unsigned __int8)IsVolumeGUIDWorker ^ 1;
      v14 = 2LL * ((unsigned __int8)IsVolumeGUIDWorker ^ 1u);
      goto LABEL_18;
    }
    v6 = 5;
    v7 = L"\\UNC\\";
    v8 = pszPath + 3;
    do
    {
      v9 = *v8++;
      v10 = v9 + 32;
      if ( (unsigned int)(v9 - 65) > 0x19 )
        v10 = v9;
      v11 = *v7++;
      v12 = v11 + 32;
      if ( (unsigned int)(v11 - 65) > 0x19 )
        v12 = v11;
      --v6;
    }
    while ( v6 && v10 && v10 == v12 );
    if ( v10 == v12 )
    {
      v14 = 8LL;
      v2 = 1;
LABEL_18:
      if ( v2 && ppszServer )
        *ppszServer = &pszPath[v14];
    }
  }
  return v2;
}
