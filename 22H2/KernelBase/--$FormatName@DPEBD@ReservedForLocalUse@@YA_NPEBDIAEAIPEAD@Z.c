/*
 * XREFs of ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18010D96C
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010E2B0 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010E3C0 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18010DD60 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18010DE80 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName<char,char const *>(
        ReservedForLocalUse *this,
        __int64 a2,
        int *a3,
        __int64 a4)
{
  ReservedForLocalUse *v4; // r11
  ReservedForLocalUse *v5; // r10
  char v6; // bl
  __int64 v7; // r9
  int v8; // edi
  char v9; // si
  __int64 v10; // r10

  *a3 = 0;
  v4 = this;
  if ( !this )
    return 0;
  v5 = this;
  v6 = 1;
  if ( *(_BYTE *)this )
  {
    v7 = a4 - (_QWORD)this;
    do
    {
      v8 = *a3;
      if ( (unsigned int)*a3 >= 0x32 )
        return 0;
      v9 = *(_BYTE *)v5;
      LOBYTE(this) = *(_BYTE *)v5;
      if ( !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this, a2, a3, v7) )
        return 0;
      *(_BYTE *)(v7 + v10) = v9;
      v5 = (ReservedForLocalUse *)(v10 + 1);
      *a3 = v8 + 1;
    }
    while ( *(_BYTE *)v5 );
  }
  if ( (unsigned int)*a3 < 3
    || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>(
                          (char *)(unsigned int)((_DWORD)v5 - (_DWORD)v4),
                          v4) )
  {
    return 0;
  }
  return v6;
}
