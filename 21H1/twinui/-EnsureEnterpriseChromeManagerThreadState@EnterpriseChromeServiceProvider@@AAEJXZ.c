/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x10123020
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x100EC970 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf___::Invoke @ 0x10134D80 (CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEXXZ @ 0x1012309D (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEXXZ.c)
 *     ?InitFromRegistryValue@@YG_NPAUHKEY__@@PBG1W4TRIBIT@@PAW42@@Z @ 0x101242E1 (-InitFromRegistryValue@@YG_NPAUHKEY__@@PBG1W4TRIBIT@@PAW42@@Z.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x102397D3 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 */

void *__thiscall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  char v2; // bl
  void *PolicyInt; // eax
  char v4; // al
  void *started; // eax
  void *v7; // esi
  int v8; // [esp-Ch] [ebp-24h]
  int v9; // [esp-8h] [ebp-20h]
  int v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  int v14; // [esp+10h] [ebp-8h] BYREF
  char v15; // [esp+17h] [ebp-1h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  if ( !(unsigned __int8)InitFromRegistryValue(v8, v9, v10) )
    return 0;
  v15 = EdpGetIsManaged() != 0;
  v2 = 0;
  v14 = 0;
  PolicyInt = (void *)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v14);
  if ( (int)PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      PolicyInt,
      v11,
      v12,
      v13);
  else
    v2 = v14 != 0;
  v4 = v15;
  if ( v15 == *((_BYTE *)this + 104) && v2 == *((_BYTE *)this + 105) )
    return 0;
  *((_BYTE *)this + 105) = v2;
  *((_BYTE *)this + 104) = v4;
  if ( !v4 || !v2 )
  {
    EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    return 0;
  }
  started = (void *)EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
  v7 = started;
  if ( (int)started >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    156,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    started,
    v11,
    v12,
    v13);
  return v7;
}
