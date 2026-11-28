/*
 * XREFs of ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UAGJPBG0PAPAUIInspectable@@@Z @ 0x101B8370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x100B1273 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__stdcall HostedApplicationExperienceManager::CreateLaunchActivationArgs(
        HostedApplicationExperienceManager *this,
        PCWSTR a2,
        PCWSTR sourceString,
        struct IInspectable **a4)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-64h]
  const char *v8; // [esp+4h] [ebp-60h]
  int v9; // [esp+8h] [ebp-5Ch]
  int v10[2]; // [esp+10h] [ebp-54h] BYREF
  HSTRING v11; // [esp+18h] [ebp-4Ch] BYREF
  HSTRING v12; // [esp+1Ch] [ebp-48h] BYREF
  void *v13; // [esp+20h] [ebp-44h] BYREF
  HSTRING v14; // [esp+24h] [ebp-40h] BYREF
  HSTRING string; // [esp+3Ch] [ebp-28h] BYREF
  int v16; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v13 = 0;
  *a4 = 0;
  v16 = 0;
  Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
  v11 = string;
  Windows::Internal::StringReference::_ConstructorHelper(&v14, a2);
  v12 = v14;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v13);
  v10[0] = (int)&v12;
  v10[1] = (int)&v11;
  v4 = (void *)Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_61939c059b140facabef22319b239efc_>(
                 &v13,
                 (int)v10);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IInspectable **))v13)(
                   **(_DWORD **)v13,
                   v13,
                   &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a4);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 398;
  }
  else
  {
    v5 = 397;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_7:
  v16 = -1;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v13);
  return v4;
}
