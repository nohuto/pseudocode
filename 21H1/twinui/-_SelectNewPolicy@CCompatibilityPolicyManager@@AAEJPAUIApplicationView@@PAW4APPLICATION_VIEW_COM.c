/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@PAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100B1D47
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AAEJPAUIImmersiveApplication@@PAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x101E8E45 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AAEJPAUIImmersiveApplication@@PAW4APPLICAT.c)
 */

void *__thiscall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        struct IApplicationView *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  int v3; // esi
  void *WorkAreaBasedPolicy; // esi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+8h] [ebp-14h]
  struct IApplicationView *v10; // [esp+Ch] [ebp-10h] BYREF
  CCompatibilityPolicyManager *v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h] BYREF
  struct IImmersiveApplication *v13; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  v11 = this;
  v10 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v12 = 0;
  if ( (**(int (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v12) >= 0 )
  {
    v13 = 0;
    v3 = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    WorkAreaBasedPolicy = (void *)(*(int (__thiscall **)(_DWORD, int, struct IImmersiveApplication **))(*(_DWORD *)v3 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v3 + 12),
                                    v3,
                                    &v13);
    if ( (int)WorkAreaBasedPolicy < 0
      || (v5 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int))(*(_DWORD *)v13 + 164))(
                 *(_DWORD *)(*(_DWORD *)v13 + 164),
                 v13,
                 4),
          *(_DWORD *)a3 = 0,
          !v5)
      && (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int))(*(_DWORD *)v13 + 164))(
           *(_DWORD *)(*(_DWORD *)v13 + 164),
           v13,
           3)
      && (WorkAreaBasedPolicy = (void *)CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(v11, v13, a3),
          (int)WorkAreaBasedPolicy < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        WorkAreaBasedPolicy,
        v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  WorkAreaBasedPolicy = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return WorkAreaBasedPolicy;
}
