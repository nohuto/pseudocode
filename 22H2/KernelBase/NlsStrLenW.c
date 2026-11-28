/*
 * XREFs of NlsStrLenW @ 0x18001591C
 * Callers:
 *     GetGeoInfoW @ 0x18000F700 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18000F7FC (GetGeoInfoWorker.c)
 *     FindStringOrdinal @ 0x180013830 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x180013C00 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetStringTypeExW @ 0x18001C690 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x180037580 (GetStringTypeW.c)
 *     GetNumberString @ 0x18006AA98 (GetNumberString.c)
 *     GetDateFormatInternal @ 0x180071084 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007769C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007D46C (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x1800803F0 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800EC4B0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800EC698 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800EDB98 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800EECA0 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800EF500 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800F1C58 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800F1F84 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800F366C (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800F79F0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F7DA8 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800F8500 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800F8720 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800F8980 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}
