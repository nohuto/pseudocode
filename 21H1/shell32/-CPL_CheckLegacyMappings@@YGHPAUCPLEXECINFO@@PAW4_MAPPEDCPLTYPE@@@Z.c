/*
 * XREFs of ?CPL_CheckLegacyMappings@@YGHPAUCPLEXECINFO@@PAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E52C
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z @ 0x69A7F87E (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YGHPAUHWND__@@PAUCPLEXECINFO@@HPAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CPL_CheckLegacyMappingInRegistry@@YGHPBG0PAGIPAW4_MAPPEDCPLTYPE@@@Z @ 0x69A7E47A (-CPL_CheckLegacyMappingInRegistry@@YGHPBG0PAGIPAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?CPL_LegacyMappingsMatch@@YGHPAUCPLEXECINFO@@H@Z @ 0x69A7E817 (-CPL_LegacyMappingsMatch@@YGHPAUCPLEXECINFO@@H@Z.c)
 */

BOOL __fastcall CPL_CheckLegacyMappings(int a1, unsigned __int16 *a2)
{
  BOOL v2; // esi
  int v4; // ebx
  const unsigned __int16 *v5; // ecx
  unsigned __int16 *v6; // ebx
  int v7; // esi
  unsigned __int16 *v8; // eax
  int v9; // eax
  struct CPLEXECINFO *v11; // [esp+0h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-14h]
  enum _MAPPEDCPLTYPE *v13; // [esp+4h] [ebp-10h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-10h]
  LPWSTR FileNameW; // [esp+Ch] [ebp-8h]

  v2 = 0;
  *(_DWORD *)a2 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 4));
  v4 = 0;
  while ( !CPL_LegacyMappingsMatch(v11, (int)v13) )
  {
    if ( (unsigned int)++v4 >= 0x2A )
    {
      v6 = (unsigned __int16 *)(a1 + 4);
LABEL_11:
      if ( CPL_CheckLegacyMappingInRegistry(*(_DWORD *)(a1 + 1044), (int)FileNameW, v6, v5, a2, (unsigned int)v11, v13) )
      {
        *(_DWORD *)(a1 + 1044) = 0;
        v2 = 1;
        *(_WORD *)(a1 + 524) = 0;
      }
      return v2;
    }
  }
  v7 = 7 * v4;
  v6 = (unsigned __int16 *)(a1 + 4);
  StringCchCopyW(260, (char *)(a1 + 4), (&off_69826C60)[v7], (unsigned int)v11, (const unsigned __int16 *)v13);
  v8 = (unsigned __int16 *)dword_69826C64[v7];
  if ( !v8 )
    v8 = (unsigned __int16 *)&pszSubIdList;
  StringCchCopyW(260, (char *)(a1 + 524), v8, v12, v14);
  v5 = a2;
  *(_DWORD *)(a1 + 1044) = off_69826C68[v7];
  v9 = dword_69826C5C[v7];
  *(_DWORD *)a2 = v9;
  if ( v9 )
    v2 = 1;
  else
    v2 = PathFindOnPathW((LPWSTR)(a1 + 4), 0);
  if ( !v2 )
    goto LABEL_11;
  return v2;
}
