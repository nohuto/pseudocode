/*
 * XREFs of ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140043C58
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F1E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

bool __fastcall ShouldLoadAadCredKeyFromProfile(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]

  v3 = HIDWORD(a1);
  v2 = 0;
  CMachine::RegQueryDWORD(
    a1,
    (const WCHAR *)L"Software\\Policies\\Microsoft\\AzureADAccount",
    (const WCHAR *)L"LoadCredKeyFromProfile",
    0,
    (BYTE *)&v2);
  return v2 != 0;
}
