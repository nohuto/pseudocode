/*
 * XREFs of ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A234D
 * Callers:
 *     _lambda_005a5c9593bebe935ae1fff16c6f7a06_::operator() @ 0x1014D200 (_lambda_005a5c9593bebe935ae1fff16c6f7a06_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x103A213F (-_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  char *v2; // edi
  struct IUIAutomation **v3; // ebx
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+14h] [ebp-14h] BYREF
  _DWORD v12[4]; // [esp+18h] [ebp-10h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v2 = (char *)this + 236;
  AcquireSRWLockExclusive((PSRWLOCK)this + 59);
  v3 = (struct IUIAutomation **)((char *)this + 192);
  if ( *((_DWORD *)this + 48) )
  {
    if ( *((_DWORD *)this + 49) )
    {
      v4 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
                     this,
                     *v3,
                     *((struct IUIAutomationElement **)this + 49));
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v4,
          v8,
          v9,
          v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 49);
    }
    if ( *((_DWORD *)this + 50) )
    {
      v5 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
                     this,
                     *v3,
                     *((struct IUIAutomationElement **)this + 50));
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v5,
          v8,
          v9,
          v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 50);
    }
    v6 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *), struct IUIAutomation *))(*v3)->lpVtbl->RemoveAllEventHandlers)(
                   (*v3)->lpVtbl->RemoveAllEventHandlers,
                   *v3);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6,
        v8,
        v9,
        v10);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v3);
  }
  v12[3] = 0;
  if ( v2 )
  {
    v12[0] = v2;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v12);
  }
  return 0;
}
