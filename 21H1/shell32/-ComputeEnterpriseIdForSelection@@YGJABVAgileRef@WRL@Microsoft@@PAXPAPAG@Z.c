/*
 * XREFs of ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z @ 0x69AC6721
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___::Run @ 0x69994010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_224e5c9277250ad8b13a2cc1e358c430___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wil::details::ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___::_ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___ @ 0x69993FCB (wil--details--ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___--_ScopeExitFn__lambda_c8b2.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x69A2A274 (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF (-IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z.c)
 */

void *__userpurge ComputeEnterpriseIdForSelection@<eax>(
        int a1@<edx>,
        Microsoft::WRL::WeakRef *a2@<ecx>,
        const struct Microsoft::WRL::AgileRef *a3,
        void *a4,
        unsigned __int16 **a5)
{
  void *EnterpriseId; // esi
  struct IShellItem *v8; // [esp+0h] [ebp-30h]
  char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  int v11; // [esp+10h] [ebp-20h] BYREF
  HANDLE *v12; // [esp+14h] [ebp-1Ch] BYREF
  char v13; // [esp+18h] [ebp-18h]
  struct IInspectable *v14[5]; // [esp+1Ch] [ebp-14h] BYREF

  v11 = a1;
  v12 = (HANDLE *)&v11;
  v13 = 1;
  *(_DWORD *)a3 = 0;
  v14[4] = (struct IInspectable *)1;
  v14[0] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
  EnterpriseId = (void *)Microsoft::WRL::WeakRef::InternalResolve(a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14);
  if ( (int)EnterpriseId >= 0
    && (EnterpriseId = (void *)IShellItem_GetEnterpriseId(v8, (unsigned __int16 **)v9), (int)EnterpriseId >= 0) )
  {
    EnterpriseId = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
      EnterpriseId,
      (unsigned int)v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v14);
  wil::details::ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___::_ScopeExitFn__lambda_c8b2bb28d85bef948ed7af14600a7eb1___(&v12);
  return EnterpriseId;
}
