/*
 * XREFs of ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8
 * Callers:
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1024A42E (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E601 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103A1583 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Noti.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a2c033d25485d9ed96394aab7898f4ec___ @ 0x1014C84B (Windows--Internal--ComTaskPool--QueueTask__lambda_a2c033d25485d9ed96394aab7898f4ec___.c)
 *     _lambda_a2c033d25485d9ed96394aab7898f4ec_::__lambda_a2c033d25485d9ed96394aab7898f4ec_ @ 0x1014C8F1 (_lambda_a2c033d25485d9ed96394aab7898f4ec_--__lambda_a2c033d25485d9ed96394aab7898f4ec_.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x102C2D8E (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 */

int __fastcall ProcessCreativeEvent(int a1, HSTRING a2)
{
  int v3; // edi
  HSTRING *v4; // esi
  void *v5; // eax
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  int v11; // [esp+10h] [ebp-10h] BYREF
  HSTRING *v12; // [esp+14h] [ebp-Ch] BYREF
  HSTRING v13; // [esp+18h] [ebp-8h] BYREF
  HSTRING *v14; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v13 = a2;
  v3 = 0;
  if ( !WindowsIsStringEmpty(a2) )
  {
    CreateRefCountedObj<Windows::Internal::String,>((int *)&v14);
    v4 = v14;
    if ( v14 )
    {
      v5 = (void *)Windows::Internal::String::Initialize(v14 + 1, &v13);
      v3 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        v11 = a1;
        v12 = v4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
        v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_a2c033d25485d9ed96394aab7898f4ec___(v6, &v11);
        lambda_a2c033d25485d9ed96394aab7898f4ec_::__lambda_a2c033d25485d9ed96394aab7898f4ec_(&v11);
        (*((void (__thiscall **)(_DWORD, HSTRING *))*v4 + 2))(*((_DWORD *)*v4 + 2), v4);
        if ( v3 < 0 )
          wil::details::in1diag3::Return_Hr(
            72,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
            (void *)v3,
            v8,
            v9,
            v10);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          37,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          v5,
          v8,
          v9,
          v10);
        (*((void (__thiscall **)(_DWORD, HSTRING *))*v14 + 2))(*((_DWORD *)*v14 + 2), v14);
      }
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        36,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (void *)0x8007000E,
        v8,
        v9,
        v10);
    }
  }
  return v3;
}
