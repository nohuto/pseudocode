/*
 * XREFs of ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006CB14
 * Callers:
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002DA4 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000D1EC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14008D0B0 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140004790 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400311A8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_SS @ 0x14006D1F0 (WPP_SF_SS_ea_14006D1F0.c)
 */

__int64 __fastcall CGlobalStore::SetCredentialContext(__int64 a1, _WORD *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  size_t v8; // rsi
  void *v9; // rax
  void *v10; // rbx
  const wchar_t *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CGlobalStore::FreeCredentialContext(a1, a3);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = (unsigned int)(2 * v6);
  v8 = (unsigned int)v7;
  v9 = WLAlloc(v7 + 2);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, a2, v8);
    if ( a3 )
      *(_QWORD *)(a1 + 120) = v10;
    else
      *(_QWORD *)(a1 + 112) = v10;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v12 = L" at source";
      if ( a3 )
        v12 = L" at target";
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_cbf4ac2199cf305d1104a9f953a848b8_Traceguids,
        (_DWORD)v10,
        (__int64)v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CE,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\globalstore.cxx",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
