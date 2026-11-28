/*
 * XREFs of ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x18010DB14
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010E3C0 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18010DD60 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18010DE80 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<char,char const *>(
        char *a1,
        __int64 a2,
        unsigned int *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  _BYTE *v7; // rcx
  unsigned int v8; // r11d
  char *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r9
  char v12; // si
  __int64 v13; // r8
  ReservedForLocalUse *v14; // r10

  v7 = a5;
  v8 = a2;
  *a5 = 0;
  if ( !a1 || !*a1 )
  {
    *a3 = 0;
    return 1;
  }
  if ( *a1 != 126 || a1[1] )
  {
    v9 = a1;
    if ( (unsigned int)a2 >= 0x1E )
      v8 = 30;
    v10 = 0;
    v11 = a4 - a1;
    while ( v10 < v8 )
    {
      v12 = *v9;
      LOBYTE(v7) = *v9;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(v7, a2, v9, v11) )
        break;
      *(_BYTE *)(v11 + v13) = v12;
      ++v10;
      v9 = (char *)(v13 + 1);
      if ( !*v9 )
      {
        if ( (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((char *)v10, v14) )
          return 0;
        *a3 = v10;
        return 1;
      }
    }
    return 0;
  }
  if ( !(_DWORD)a2 )
    return 0;
  *a4 = 126;
  *a3 = 1;
  *a5 = 1;
  return 1;
}
