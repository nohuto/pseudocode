/*
 * XREFs of _SHFormatMessageArgAlloc @ 0x69CC17A9
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z @ 0x69A68AB9 (-FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z @ 0x69B29EAD (-_SetDescription@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@K@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050 (-GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z @ 0x69BD32C9 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QAEJPAUIConflictInterrupt@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AAEJXZ @ 0x69BD38E4 (-_AddStatus@CTransferConfirmation@@AAEJXZ.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD629F (-_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z @ 0x69BED07D (-AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z.c)
 *     ?LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z @ 0x69C2E1EB (-LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int SHFormatMessageArgAlloc(
        int a1,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        ...)
{
  signed int v6; // esi
  signed int LastError; // eax
  va_list Arguments; // [esp+4h] [ebp-8h] BYREF
  va_list va; // [esp+28h] [ebp+1Ch] BYREF

  va_start(va, lpBuffer);
  va_copy(Arguments, va);
  v6 = 0;
  if ( !FormatMessageW(a1 | 0x100, lpSource, dwMessageId, dwLanguageId, lpBuffer, 0, &Arguments) )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v6;
}
