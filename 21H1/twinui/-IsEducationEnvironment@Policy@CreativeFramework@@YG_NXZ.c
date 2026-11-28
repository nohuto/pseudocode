/*
 * XREFs of ?IsEducationEnvironment@Policy@CreativeFramework@@YG_NXZ @ 0x103F2D84
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PAW4412@@Z @ 0x103F2E30 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YG_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YG?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x103EEA33 (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YG-AV-$com_ptr_.c)
 */

bool __cdecl CreativeFramework::Policy::IsEducationEnvironment()
{
  bool v0; // bl
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-28h]
  const char *v4; // [esp+4h] [ebp-24h]
  int v5; // [esp+8h] [ebp-20h]
  unsigned __int16 v6[3]; // [esp+14h] [ebp-14h] BYREF
  _BYTE v7[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v8; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>(v6);
  v0 = 0;
  v8 = 0;
  v7[0] = 0;
  v1 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(**(_DWORD **)v6 + 24))(
                 *(_DWORD *)(**(_DWORD **)v6 + 24),
                 *(_DWORD *)v6,
                 v7);
  if ( (int)v1 >= 0 )
    v0 = v7[0] != 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creative"
                                "frameworkpolicy.cpp",
      v1,
      v3,
      v4,
      v5);
  v8 = -1;
  if ( *(_DWORD *)v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v6 + 8))(*(_DWORD *)(**(_DWORD **)v6 + 8), *(_DWORD *)v6);
  return v0;
}
