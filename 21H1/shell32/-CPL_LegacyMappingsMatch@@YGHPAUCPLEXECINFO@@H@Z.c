/*
 * XREFs of ?CPL_LegacyMappingsMatch@@YGHPAUCPLEXECINFO@@H@Z @ 0x69A7E817
 * Callers:
 *     ?CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E52C (-CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPL_LegacyMappingsMatch(int a1, int a2)
{
  int v4; // edi
  const WCHAR *FileNameW; // eax
  int v6; // esi
  const WCHAR *v7; // ebx
  const WCHAR *v8; // eax
  const WCHAR *v9; // eax
  const WCHAR *v10; // ecx

  v4 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 4));
  v6 = 7 * a2;
  if ( CompareStringOrdinal(FileNameW, -1, (&off_69826C50)[v6], -1, 1) == 2 )
  {
    v7 = (const WCHAR *)(a1 + 524);
    if ( CompareStringOrdinal(v7, -1, &pszSubIdList, -1, 1) == 2
      || (v8 = (const WCHAR *)dword_69826C54[v6]) == 0
      || CompareStringOrdinal(v7, -1, v8, -1, 1) == 2 )
    {
      v9 = *(const WCHAR **)(a1 + 1044);
      if ( !v9 && !dword_69826C58[v6] )
        return 1;
      v10 = (const WCHAR *)dword_69826C58[v6];
      if ( v10 )
      {
        if ( v9 && CompareStringOrdinal(v9, -1, v10, -1, 1) == 2 )
          return 1;
      }
    }
  }
  return v4;
}
