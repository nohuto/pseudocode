/*
 * XREFs of ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 *     ?CPL_SetPreferredView@@YGJW4CPVIEW@@@Z @ 0x69AF0622 (-CPL_SetPreferredView@@YGJW4CPVIEW@@@Z.c)
 *     ?Execute@COpenControlPanel@@UAGJXZ @ 0x69AF0AE0 (-Execute@COpenControlPanel@@UAGJXZ.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z @ 0x69B4826B (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z.c)
 *     ?SFC_TrayCommand@@YGXPBG@Z @ 0x69B60790 (-SFC_TrayCommand@@YGXPBG@Z.c)
 *     ?v_SendPinRearrangeSQM@CTaskbandPin@@MAEXXZ @ 0x69BA0B60 (-v_SendPinRearrangeSQM@CTaskbandPin@@MAEXXZ.c)
 *     ?CDBurn_CloseSession@@YGXH@Z @ 0x69C1C1D5 (-CDBurn_CloseSession@@YGXH@Z.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B08C (-_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __usercall SHTraceSQMCount(int a1@<edx>, const EVENT_DESCRIPTOR *a2@<ecx>, int a3@<edi>)
{
  size_t v4; // [esp-14h] [ebp-68h]
  int v5; // [esp+4h] [ebp-50h] BYREF
  int v6; // [esp+8h] [ebp-4Ch] BYREF
  int v7; // [esp+Ch] [ebp-48h] BYREF
  _DWORD v8[2]; // [esp+10h] [ebp-44h] BYREF
  _DWORD v9[14]; // [esp+18h] [ebp-3Ch] BYREF

  v7 = a1;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, a2) )
  {
    HIDWORD(v4) = a3;
    LODWORD(v4) = 56;
    memset(v9, 0, v4);
    v6 = 6;
    v5 = 1;
    v9[2] = &v7;
    v9[6] = &v6;
    v9[10] = &v5;
    v8[0] = &g_SHSqmGlobalSession;
    v8[1] = 0;
    v9[0] = 16;
    v9[1] = 0;
    v9[3] = 0;
    v9[4] = 4;
    v9[5] = 0;
    v9[7] = 0;
    v9[8] = 4;
    v9[9] = 0;
    v9[11] = 0;
    v9[12] = 4;
    v9[13] = 0;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
