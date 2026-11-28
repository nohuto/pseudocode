/*
 * XREFs of ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D
 * Callers:
 *     _AddCommas@12 @ 0x699882A8 (_AddCommas@12.c)
 *     _AddCommasExportW@8 @ 0x69A63A90 (_AddCommasExportW@8.c)
 *     ?_DrvPrshtSetSpaceValues@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADCBC5 (-_DrvPrshtSetSpaceValues@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z @ 0x69B2B49C (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z @ 0x69B2BD4D (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z @ 0x69B2CAB4 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ @ 0x69B811CA (-_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD629F (-_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AAEXHH@Z @ 0x69C063B5 (-_UpdateGroupUI@CListViewHost@@AAEXHH@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 * Callees:
 *     ?GetNLSGrouping@@YGIXZ @ 0x698F233E (-GetNLSGrouping@@YGIXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int16 *__userpurge AddCommas64@<eax>(
        int a1@<edx>,
        WCHAR *a2@<ecx>,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v8; // [esp+0h] [ebp-88h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-84h]
  NUMBERFMTW Format; // [esp+Ch] [ebp-7Ch] BYREF
  WCHAR LCData[6]; // [esp+24h] [ebp-64h] BYREF
  WCHAR Value[42]; // [esp+30h] [ebp-58h] BYREF

  Format.NumDigits = 0;
  Format.LeadingZero = 0;
  Format.NegativeOrder = 0;
  Format.Grouping = GetNLSGrouping();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  StringCchPrintfW(Value, 0x28u, L"%I64d", a3);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, a1) )
    StringCchCopyW(Value, v8, v9);
  return a2;
}
