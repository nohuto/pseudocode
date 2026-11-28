/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AAEJPAUIImmersiveApplication@@PAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x101E8E45
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@PAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100B1D47 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@PAW4APPLICATION_VIEW_COM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  void *ScaleFactorForMonitor; // esi
  int v4; // edx
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  _BYTE v11[4]; // [esp+Ch] [ebp-28h] BYREF
  int v12; // [esp+10h] [ebp-24h] BYREF
  int nDenominator; // [esp+14h] [ebp-20h] BYREF
  CCompatibilityPolicyManager *v14; // [esp+18h] [ebp-1Ch] BYREF
  int v15; // [esp+1Ch] [ebp-18h] BYREF
  _BYTE v16[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+24h] [ebp-10h]
  int v18; // [esp+2Ch] [ebp-8h]
  int retaddr; // [esp+38h] [ebp+4h]

  v15 = 0;
  v14 = this;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
  ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(*(_DWORD *)a2 + 116))(
                                    *(_DWORD *)(*(_DWORD *)a2 + 116),
                                    a2,
                                    &v15);
  if ( (int)ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v15 + 44))(
                                      *(_DWORD *)(*(_DWORD *)v15 + 44),
                                      v15,
                                      v16);
    if ( (int)ScaleFactorForMonitor < 0 )
    {
      v4 = 296;
      goto LABEL_19;
    }
    v5 = v18 - v17;
    ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *, int *))(*(_DWORD *)v15 + 56))(
                                      *(_DWORD *)(*(_DWORD *)v15 + 56),
                                      v15,
                                      v11,
                                      &nDenominator);
    if ( (int)ScaleFactorForMonitor < 0 )
    {
      v4 = 301;
      goto LABEL_19;
    }
    v6 = MulDiv(v5, 96, nDenominator);
    if ( *((_DWORD *)v14 + 35) )
    {
      if ( v6 < 0x300 )
        *(_DWORD *)a3 = 2;
    }
    else
    {
      if ( v6 < 0x28A )
      {
        *(_DWORD *)a3 = 3;
        goto LABEL_22;
      }
      if ( v6 < 0x384 )
        *(_DWORD *)a3 = 1;
    }
    if ( !*(_DWORD *)a3 )
    {
      ScaleFactorForMonitor = (void *)(*(int (__thiscall **)(_DWORD, int, CCompatibilityPolicyManager **))(*(_DWORD *)v15 + 20))(
                                        *(_DWORD *)(*(_DWORD *)v15 + 20),
                                        v15,
                                        &v14);
      if ( (int)ScaleFactorForMonitor < 0 )
      {
        v4 = 329;
        goto LABEL_19;
      }
      ScaleFactorForMonitor = (void *)GetScaleFactorForMonitor(v14, &v12);
      if ( (int)ScaleFactorForMonitor < 0 )
      {
        v4 = 332;
        goto LABEL_19;
      }
      if ( v12 >= 225 )
        *(_DWORD *)a3 = 4;
    }
LABEL_22:
    ScaleFactorForMonitor = 0;
    goto LABEL_23;
  }
  v4 = 293;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    ScaleFactorForMonitor,
    v8,
    v9,
    v10);
LABEL_23:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
  return ScaleFactorForMonitor;
}
