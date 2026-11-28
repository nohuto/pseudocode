/*
 * XREFs of _lambda_459710188d0d16810182e6198ba4c264_::operator() @ 0x18014F1A0
 * Callers:
 *     _lambda_459710188d0d16810182e6198ba4c264_::_lambda_invoker_cdecl_ @ 0x18014D090 (_lambda_459710188d0d16810182e6198ba4c264_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT lambda_459710188d0d16810182e6198ba4c264_::operator()(__int64 a1, void *a2, unsigned int a3, ...)
{
  HRESULT result; // eax
  HRESULT v5; // eax
  LPVOID v6; // rbx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  ppv = a2;
  result = CoInitializeEx(0LL, 0);
  if ( result >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x49F,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_10:
      CoUninitialize();
      return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    v12 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
    v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (__int64 *)va);
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 48LL))(
             v12,
             HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage,
             a3,
             0LL);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
        goto LABEL_10;
      }
      v9 = 1189LL;
    }
    else
    {
      v9 = 1186LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      (void *)v9,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  return result;
}
