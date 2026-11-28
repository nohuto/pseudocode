/*
 * XREFs of _lambda_ae737cff023779023d3dcefb9211acb4_::operator() @ 0x101B7969
 * Callers:
 *     _lambda_ae737cff023779023d3dcefb9211acb4_::_lambda_invoker_stdcall_ @ 0x101B6700 (_lambda_ae737cff023779023d3dcefb9211acb4_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall lambda_ae737cff023779023d3dcefb9211acb4_::operator()(int a1, int a2, int a3)
{
  HRESULT result; // eax
  void *v4; // eax
  LPVOID v5; // edi
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  result = CoInitializeEx(0, 0);
  if ( result >= 0 )
  {
    ppv = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v4 = (void *)CoCreateInstance(
                   &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0,
                   0x404u,
                   &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   &ppv);
    if ( (int)v4 >= 0 )
    {
      v11[0] = 0;
      LOBYTE(v12) = 1;
      v5 = ppv;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                     *(_DWORD *)(*(_DWORD *)v5 + 12),
                     v5,
                     &IID_IImmersiveWindowMessageService,
                     &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                     v11);
      if ( (int)v6 < 0
        || (v6 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int, _DWORD))(*(_DWORD *)v11[0] + 24))(
                           *(_DWORD *)(*(_DWORD *)v11[0] + 24),
                           v11[0],
                           HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage,
                           a2,
                           0),
            (int)v6 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v6,
          v7,
          v8,
          v9);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9);
    }
    CoUninitialize();
    return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  return result;
}
