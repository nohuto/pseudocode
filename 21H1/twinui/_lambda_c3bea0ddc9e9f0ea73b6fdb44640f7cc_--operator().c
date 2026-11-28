/*
 * XREFs of _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::operator() @ 0x1014D399
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___::Run @ 0x1014D510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___--Run.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___ @ 0x1014CE6D (CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e___.c)
 *     ?PostImmersiveShellMessage@@YGJIPAX@Z @ 0x1039DA03 (-PostImmersiveShellMessage@@YGJIPAX@Z.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1039EF06 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPAUSOFTLANDING_.c)
 */

int __usercall lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::operator()@<eax>(
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1@<ebx>)
{
  void *v1; // eax
  void *v2; // esi
  void *v4; // eax
  void *v5; // eax
  int v6; // [esp-2Ch] [ebp-34h]
  int v7; // [esp-28h] [ebp-30h]
  int v8; // [esp-24h] [ebp-2Ch]
  int v9; // [esp-20h] [ebp-28h]
  int v10; // [esp-1Ch] [ebp-24h]
  int v11; // [esp-18h] [ebp-20h]
  int v12; // [esp-14h] [ebp-1Ch]
  int v13; // [esp-10h] [ebp-18h]
  int v14; // [esp-Ch] [ebp-14h]
  int v15; // [esp-8h] [ebp-10h]
  int v16; // [esp-4h] [ebp-Ch]
  void *v17; // [esp-4h] [ebp-Ch]
  unsigned int v18; // [esp-4h] [ebp-Ch]
  char *v19; // [esp+0h] [ebp-8h]
  const char *v20; // [esp+0h] [ebp-8h]
  const char *v21; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = CreateAndShowNotification__lambda_71cd93e675cedc9cf4b4106d09fc5d8e_(
         v6,
         v7,
         v8,
         v9,
         v10,
         v11,
         v12,
         v13,
         v14,
         v15,
         v16);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v4 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(a1);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v4,
        (unsigned int)v17,
        v19,
        (int)v21);
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage")) != 0 )
    {
      v5 = (void *)PostImmersiveShellMessage((unsigned int)v17, v19);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v5,
          v18,
          v20,
          (int)v21);
      return 0;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               (int)retaddr,
               (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v17,
               (unsigned int)v19,
               v21);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1115,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v1,
      (unsigned int)v19,
      v21,
      savedregs);
    return (int)v2;
  }
}
