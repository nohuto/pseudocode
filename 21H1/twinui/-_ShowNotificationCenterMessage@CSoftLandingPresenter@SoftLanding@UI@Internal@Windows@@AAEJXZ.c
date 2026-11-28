/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A1FBA
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103A1583 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Noti.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___ @ 0x1014D0D2 (Windows--Internal--ComTaskPool--QueueTask__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___.c)
 *     _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_ @ 0x1014D1C3 (_lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_--__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1039DD79 (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YG-AV-$Co.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1039DDBE (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPBUSOFTLANDING_NOTIFICATION@2345@PAU62345@@Z @ 0x1039E901 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CGJPBUSOFTLANDING_NO.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        RTL_SRWLOCK *this)
{
  int v2; // esi
  int v3; // ebx
  int v4; // edx
  HSTRING v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  int v13; // [esp+10h] [ebp-30h] BYREF
  int v14[2]; // [esp+14h] [ebp-2Ch] BYREF
  RTL_SRWLOCK *v15; // [esp+1Ch] [ebp-24h]
  RTL_SRWLOCK *v16; // [esp+20h] [ebp-20h] BYREF
  void (__stdcall *Ptr)(PSRWLOCK); // [esp+24h] [ebp-1Ch] BYREF
  HSTRING v18; // [esp+28h] [ebp-18h] BYREF
  int v19; // [esp+2Ch] [ebp-14h] BYREF
  int v20[4]; // [esp+30h] [ebp-10h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v16 = this;
  v15 = this + 58;
  AcquireSRWLockExclusive(this + 58);
  if ( !LOBYTE(this[38].Ptr) || LOBYTE(this[52].Ptr) )
    goto LABEL_19;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification,>(&v19);
  v2 = v19;
  if ( v19 )
  {
    v3 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification((int)&this[20], v19 + 4);
    if ( v3 < 0 )
    {
      v4 = 1091;
      goto LABEL_7;
    }
    Ptr = (void (__stdcall *)(PSRWLOCK))this[36].Ptr;
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>(v20);
    v5 = (HSTRING)this[7].Ptr;
    v6 = v20[0];
    v18 = v5;
    v3 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v20[0] + 4), &v18);
    if ( v3 < 0 )
    {
      v7 = 1095;
      goto LABEL_12;
    }
    v13 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
    v14[0] = v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
    v14[1] = (int)Ptr;
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc___(v8, &v13);
    lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::__lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_(&v13);
    if ( v3 < 0 )
    {
      v7 = 1115;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (void *)v3,
        v10,
        v11,
        v12);
      if ( v20[0] )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v20[0] + 8))(*(_DWORD *)(*(_DWORD *)v20[0] + 8), v20[0]);
      goto LABEL_14;
    }
    LOBYTE(v16[52].Ptr) = 1;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
LABEL_19:
    v3 = 0;
    goto LABEL_20;
  }
  v3 = -2147024882;
  v4 = 1090;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (void *)v3,
    v10,
    v11,
    v12);
LABEL_14:
  if ( v19 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
LABEL_20:
  v20[3] = 0;
  if ( v15 )
  {
    Ptr = ReleaseSRWLockExclusive;
    v16 = v15;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&Ptr, &v16);
  }
  return v3;
}
