/*
 * XREFs of ??$Register@UIVirtualDesktopNotificationService@@P81@AGJPAUIVirtualDesktopNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@SmartCookie@@QAEJPAUIVirtualDesktopNotificationService@@P81@AGJPAUIVirtualDesktopNotification@@PAK@ZP81@AGJK@ZPAVCGlobalRudeWindowManager@@@Z @ 0x101239E8
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FE390 (-SubscribeToServices@CGlobalRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c01c37635061c26c4e55a45f7a291922_@@@Z @ 0x10147958 (--$-4V_lambda_c01c37635061c26c4e55a45f7a291922_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??_9IGameFocusNotificationService@@$BM@AG @ 0x10158180 (--_9IGameFocusNotificationService@@$BM@AG.c)
 */

int __userpurge SmartCookie::Register<IVirtualDesktopNotificationService,long (__stdcall IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (__stdcall IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        int a3,
        int a4,
        int a5,
        int a6)
{
  void *v7; // eax
  void *v8; // esi
  const char *v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11[2]; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( *(_DWORD *)(a1 + 72) )
  {
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      (unsigned int)v9,
      v10,
      v11[0]);
    return -2147019873;
  }
  else
  {
    v7 = (void *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}}(a3);
    v8 = v7;
    if ( (int)v7 >= 0 )
    {
      v12 = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
      v11[0] = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v11);
      v11[1] = (int) __stdcall IImmersiveWindowMessageService::`vcall'{16,{flat}};
      wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_c01c37635061c26c4e55a45f7a291922_,void>(v11);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        42,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
        v7,
        a2,
        v9,
        (int)v10);
      return (int)v8;
    }
  }
}
