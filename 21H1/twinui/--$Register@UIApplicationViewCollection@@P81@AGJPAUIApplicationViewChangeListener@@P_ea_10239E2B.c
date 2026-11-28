/*
 * XREFs of ??$Register@UIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@SmartCookie@@QAEJPAUIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@Z @ 0x10239E2B
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?4V_lambda_c1a459190223e4be497e385b89aae059_@@X@?$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_lambda_c1a459190223e4be497e385b89aae059_@@@Z @ 0x10131840 (--$-4V_lambda_c1a459190223e4be497e385b89aae059_@@X@-$function@$$A6GJK@Z@wistd@@QAEAAV01@$$QAV_la.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ??_9IApplicationViewCollection@@$BDA@AG @ 0x101557CA (--_9IApplicationViewCollection@@$BDA@AG.c)
 */

int __thiscall SmartCookie::Register<IApplicationViewCollection,long (__stdcall IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (__stdcall IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // esi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12[2]; // [esp+10h] [ebp-18h] BYREF
  int v13[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( this[18] )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      41,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      (void *)0x8007139F,
      v9,
      v10,
      v11);
    return v6;
  }
  v8 = (void *) __stdcall IApplicationViewCollection::`vcall'{48,{flat}}(a2);
  v6 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\SmartCookie.h",
      v8,
      v9,
      v10,
      v11);
    return v6;
  }
  v13[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v13);
  v14 = 0;
  v12[0] = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v12);
  v12[1] = (int) __stdcall Windows::Foundation::IPropertyValue::`vcall'{52,{flat}};
  LOBYTE(v14) = 1;
  wistd::function<long __stdcall (unsigned long)>::operator=<_lambda_c1a459190223e4be497e385b89aae059_,void>(
    this,
    (int)v12);
  LOBYTE(v14) = 0;
  _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_(v12);
  v14 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
  return 0;
}
