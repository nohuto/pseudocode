/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800517A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800516CC (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053C54 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  int updated; // ebx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3 - 10;
  if ( v5 && (v6 = v5 - 3) != 0 )
  {
    if ( v6 != 1 )
      return 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)a2 + 248LL))(a2, &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(a1 - 144, a2, v13);
    if ( updated >= 0 )
      return 0LL;
    v11 = 109LL;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 144), a2);
    if ( updated >= 0 )
      return 0LL;
    v11 = 100LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
