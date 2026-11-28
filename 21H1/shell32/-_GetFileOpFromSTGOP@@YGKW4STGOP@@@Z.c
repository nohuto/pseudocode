/*
 * XREFs of ?_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z @ 0x69BD4F34
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z @ 0x69BD4C99 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z @ 0x69BD4CF7 (-_GetElevatedDialogSettings@CTransferConfirmation@@AAEJPBUtagDLGINFO@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD5557 (-_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall _GetFileOpFromSTGOP(char *this)
{
  unsigned int result; // eax
  char *v2; // ecx
  char *v3; // ecx
  char *v4; // ecx
  char *v5; // ecx
  char *v6; // ecx

  result = 0;
  v2 = this - 1;
  if ( !v2 )
    return 1;
  v3 = v2 - 1;
  if ( !v3 )
    return 2;
  v4 = v3 - 3;
  if ( !v4 )
    return 3;
  v5 = v4 - 1;
  if ( !v5 )
    return 4;
  v6 = v5 - 2;
  if ( !v6 )
    return 6;
  if ( v6 != (char *)2 )
    return result;
  return 7;
}
