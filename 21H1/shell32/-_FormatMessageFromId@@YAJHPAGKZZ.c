/*
 * XREFs of ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E (-_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z.c)
 *     ?_GetWindowTitle@COperationStatusService@@AAEJW4TBPFLAG@@I_K1PAPAG@Z @ 0x69B25A40 (-_GetWindowTitle@COperationStatusService@@AAEJW4TBPFLAG@@I_K1PAPAG@Z.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z @ 0x69B2A566 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z @ 0x69B2A91C (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJW4RateChartStates@1@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z @ 0x69B2B49C (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z @ 0x69B2BD4D (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B2C671 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z @ 0x69B2CAB4 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AAEXXZ @ 0x69BC14B7 (-_ChangeHeader@CProgressDialogUI@@AAEXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AAEXPAVElement@DirectUI@@PBGH@Z @ 0x69BC24B5 (-_FormattedSetContentString@CProgressDialogUI@@AAEXPAVElement@DirectUI@@PBGH@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ @ 0x69BC3F90 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 *     ?Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z @ 0x69BD2A54 (-Initialize@CByValueOperationInterrupt@@IAEJPAUIOperationInterrupt@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int _FormatMessageFromId(UINT uID, LPWSTR lpBuffer, DWORD nSize, ...)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  va_list Arguments; // [esp+4h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF
  va_list va; // [esp+228h] [ebp+14h] BYREF

  va_start(va, nSize);
  if ( !LoadStringW(g_hinst, uID, Buffer, 260)
    || (va_copy(Arguments, va), v3 = 0, !FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, nSize, &Arguments)) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v3;
}
