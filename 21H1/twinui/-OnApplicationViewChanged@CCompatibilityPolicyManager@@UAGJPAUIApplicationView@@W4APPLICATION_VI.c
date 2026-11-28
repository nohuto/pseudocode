/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B1C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100AC8E2 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CO.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z @ 0x100B1CC6 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AAEJPAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        int a1,
        struct IApplicationView *a2,
        int a3,
        int a4)
{
  void *updated; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF

  if ( a3 != 10 && a3 != 13 )
  {
    if ( a3 == 14 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(*(_DWORD *)a2 + 124))(
                     *(_DWORD *)(*(_DWORD *)a2 + 124),
                     a2,
                     &v10);
      v6 = v7;
      if ( (int)v7 < 0
        || (v7 = CCompatibilityPolicyManager::_NotifyPolicyChange((_DWORD *)(a1 - 72), (int)a2, v10),
            v6 = v7,
            (int)v7 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
          v7,
          v8,
          v9,
          v10);
        return v6;
      }
    }
    return 0;
  }
  updated = (void *)CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 72), a2);
  v6 = updated;
  if ( (int)updated >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    updated,
    v8,
    v9,
    v10);
  return v6;
}
