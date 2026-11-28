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
 *     GetNumberString @ 0x18006AAA8 (GetNumberString.c)
 *     GetDateFormatInternal @ 0x180071094 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800776AC (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18007D47C (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x180080400 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800EC970 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800ECB58 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800EE058 (SetUserInfoWord.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800EF160 (NlsEnumUnicodeToAnsi.c)
 *     FoldStringW @ 0x1800EF9C0 (FoldStringW.c)
 *     IgnoreCharacters @ 0x1800F2118 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800F2444 (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800F3B2C (DoFormatCurrency.c)
 *     GetUserDefaultGeoName @ 0x1800F7EB0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F8268 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800F89C0 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800F8BE0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800F8E40 (MinSortGetSortKey.c)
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
