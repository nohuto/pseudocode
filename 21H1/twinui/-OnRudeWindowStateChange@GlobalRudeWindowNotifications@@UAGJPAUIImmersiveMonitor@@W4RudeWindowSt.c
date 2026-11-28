/*
 * XREFs of ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UAGJPAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D3F40
 * Callers:
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z @ 0x100D3B30 (-RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_339b9bc9dde5a63317b0f34d5b0786c2___ @ 0x100D4000 (Windows--Internal--ComTaskPool--QueueTask__lambda_339b9bc9dde5a63317b0f34d5b0786c2___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall GlobalRudeWindowNotifications::OnRudeWindowStateChange(RTL_SRWLOCK *a1, int a2, int a3, int a4)
{
  void *CallbackArray; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  struct IObjectArray *v10; // [esp+10h] [ebp-24h] BYREF
  int v11[3]; // [esp+14h] [ebp-20h] BYREF
  int v12; // [esp+20h] [ebp-14h] BYREF
  struct IObjectArray *v13[3]; // [esp+24h] [ebp-10h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  v13[0] = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v13);
  CallbackArray = (void *)CGITRegistrationList::GetCallbackArray(a1 + 7, v13);
  v5 = CallbackArray;
  if ( (int)CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      CallbackArray,
      v7,
      v8,
      v9);
  }
  else
  {
    v12 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
    LOBYTE(v14) = 1;
    v10 = v13[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    v11[0] = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v11);
    v11[1] = a3;
    v11[2] = a4;
    LOBYTE(v14) = 2;
    v5 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_339b9bc9dde5a63317b0f34d5b0786c2___(a1[13].Ptr, &v10);
    LOBYTE(v14) = 3;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v11);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
    LOBYTE(v14) = 1;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        v5,
        v7,
        v8,
        v9);
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  }
  v14 = -1;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v13);
  return v5;
}
