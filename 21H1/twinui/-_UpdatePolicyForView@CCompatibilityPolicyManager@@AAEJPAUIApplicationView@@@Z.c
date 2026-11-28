/*
 * XREFs of ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6
 * Callers:
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B1C50 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UAGJPAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AAEJH@Z @ 0x101233B2 (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AAEJH@Z.c)
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E8B90 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITO.c)
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UAGJPAUHWND__@@@Z @ 0x101E8CA0 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100AC8E2 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CO.c)
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@PAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100B1D47 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@PAW4APPLICATION_VIEW_COM.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CCompatibilityPolicyManager::_UpdatePolicyForView(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2)
{
  int v3; // eax
  void *v4; // esi
  int v5; // ebx
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  struct IApplicationView *v10; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h] BYREF
  int v13; // [esp+18h] [ebp-4h] BYREF

  v11 = this;
  v10 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v3 = *(_DWORD *)a2;
  v13 = 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(v3 + 124))(
                 *(_DWORD *)(v3 + 124),
                 a2,
                 &v12);
  if ( (int)v4 < 0 )
    goto LABEL_11;
  v4 = (void *)CCompatibilityPolicyManager::_SelectNewPolicy(
                 this,
                 a2,
                 (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v13);
  if ( (int)v4 < 0 )
    goto LABEL_11;
  v5 = v13;
  if ( v12 != v13 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int))(*(_DWORD *)a2 + 128))(
                   *(_DWORD *)(*(_DWORD *)a2 + 128),
                   a2,
                   v13);
    if ( (int)v4 >= 0 )
    {
      CCompatibilityPolicyManager::_NotifyPolicyChange(v11, (int)a2, v5);
      goto LABEL_6;
    }
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v4,
      v7,
      v8,
      v9);
    goto LABEL_7;
  }
LABEL_6:
  v4 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v4;
}
