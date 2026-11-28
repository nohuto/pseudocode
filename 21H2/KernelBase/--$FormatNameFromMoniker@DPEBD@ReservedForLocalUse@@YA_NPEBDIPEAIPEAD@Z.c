/*
 * XREFs of ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18010DF6C
 * Callers:
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x18010E608 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18010E250 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18010E370 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker<char,char const *>(
        _BYTE *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  char v4; // bl
  unsigned int *v5; // rsi
  bool v6; // zf
  _BYTE *v7; // r10
  unsigned int v8; // edi
  __int64 v9; // r9
  _BYTE *v10; // rbp
  __int64 v11; // r10
  ReservedForLocalUse *v12; // r11

  v4 = 0;
  v5 = a3;
  v6 = *a1 == 95;
  v7 = a1;
  *a3 = 0;
  if ( !v6 )
  {
    v8 = 0;
    v9 = a4 - (_QWORD)a1;
    v10 = a1;
    do
    {
      if ( v8 >= 0x32 )
        return 0;
      if ( !*v7 )
        return 0;
      LOBYTE(a1) = *v7;
      LOBYTE(a3) = *v7;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(a1, a2, a3, v9) )
        return 0;
      *(_BYTE *)(v9 + v11) = (_BYTE)a3;
      ++v8;
      v7 = v10 + 1;
      *v5 = v8;
      v6 = *++v10 == 95;
    }
    while ( !v6 );
    if ( v8 >= 3
      && !(unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                             (char *)(unsigned int)((_DWORD)v7 - (_DWORD)v12),
                             v12) )
    {
      return 1;
    }
  }
  return v4;
}
