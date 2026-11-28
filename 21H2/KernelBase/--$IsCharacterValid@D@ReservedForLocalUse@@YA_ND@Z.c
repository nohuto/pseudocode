/*
 * XREFs of ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18010E250
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18010DE5C (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18010DF6C (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x18010E004 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18010ECD4 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18010EF98 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18010F1BC (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x18010F374 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<char>(char a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int8)(a1 - 97) > 0x19u && (unsigned __int8)(a1 - 65) > 0x19u && (unsigned __int8)(a1 - 48) > 9u )
    return (unsigned __int8)(a1 - 45) <= 1u;
  return v1;
}
