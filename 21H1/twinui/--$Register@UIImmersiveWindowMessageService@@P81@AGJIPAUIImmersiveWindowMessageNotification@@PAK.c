/*
 * XREFs of ??$Register@UIImmersiveWindowMessageService@@P81@AGJIPAUIImmersiveWindowMessageNotification@@PAK@ZP81@AGJK@ZHPAVCSharePickerExperienceManager@@@SmartCookie@@QAEJPAUIImmersiveWindowMessageService@@P81@AGJIPAUIImmersiveWindowMessageNotification@@PAK@ZP81@AGJK@ZHPAVCSharePickerExperienceManager@@@Z @ 0x1024BC5D
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ??$?4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_e8d4d71587738dae3a6394b787893600_@@@Z @ 0x101361D4 (--$-4V_lambda_e8d4d71587738dae3a6394b787893600_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??_9IGameFocusNotificationService@@$BM@AG @ 0x10158180 (--_9IGameFocusNotificationService@@$BM@AG.c)
 */

int __userpurge SmartCookie::Register<IImmersiveWindowMessageService,long (__stdcall IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (__stdcall IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>@<eax>(
        _DWORD *a1@<ecx>,
        unsigned int a2@<ebx>,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  void *v9; // eax
  void *v10; // esi
  const char *v11; // [esp+0h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-10h]
  int v13[2]; // [esp+8h] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( a1[18] )
  {
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      (unsigned int)v11,
      v12,
      v13[0]);
    return -2147019873;
  }
  else
  {
    v9 = (void *) __stdcall IGameFocusNotificationService::`vcall'{12,{flat}}(a3);
    v10 = v9;
    if ( (int)v9 >= 0 )
    {
      v14 = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
      v13[0] = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v13);
      v13[1] = (int) __stdcall IImmersiveWindowMessageService::`vcall'{16,{flat}};
      wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_e8d4d71587738dae3a6394b787893600_,void>(
        a1,
        (int)v13);
      _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_(v13);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        42,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
        v9,
        a2,
        v11,
        (int)v12);
      return (int)v10;
    }
  }
}
