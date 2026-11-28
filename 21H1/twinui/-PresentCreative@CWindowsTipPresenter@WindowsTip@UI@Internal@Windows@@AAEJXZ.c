/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ @ 0x103968F6 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___ @ 0x1014B4CA (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_9fd39658b802591a427382bd423.c)
 *     wil::details::ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___::_ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___ @ 0x1014B6B2 (wil--details--ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___--_ScopeExitFn__lambda_16c7.c)
 *     ??$FindUiaElementFailed@PBGPBG@SoftLandingTelemetry@@SGX$$QAPBG0@Z @ 0x1039606B (--$FindUiaElementFailed@PBGPBG@SoftLandingTelemetry@@SGX$$QAPBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PAUtagRECT@@@Z @ 0x10396C19 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PAUIUIAutomationElemen.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x10396FAF (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x10399805 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAu.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x103999E4 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInt.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z @ 0x1039B059 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAPAUHSTRING__@@QAU6@@Z @ 0x1039B376 (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CGJPAPAUHSTRING__@@QAU6@@Z.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  void *v2; // eax
  void *v3; // edi
  int v4; // eax
  int v5; // edi
  const BYTE *StringRawBuffer; // eax
  void *v7; // esi
  const BYTE *v8; // eax
  int v9; // edx
  Windows::Internal::UI::WindowsTip *v10; // eax
  struct IUIAutomationVtbl *lpVtbl; // esi
  HSTRING v13; // [esp-10h] [ebp-60h]
  HSTRING v14; // [esp-Ch] [ebp-5Ch]
  HSTRING v15; // [esp-8h] [ebp-58h]
  HSTRING v16; // [esp-8h] [ebp-58h]
  HSTRING *v17; // [esp+0h] [ebp-50h]
  struct IUIAutomationElement **v18; // [esp+4h] [ebp-4Ch]
  HWND *v19; // [esp+8h] [ebp-48h]
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v20; // [esp+Ch] [ebp-44h] BYREF
  char v21; // [esp+10h] [ebp-40h]
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v22; // [esp+14h] [ebp-3Ch] BYREF
  PCWSTR v23; // [esp+18h] [ebp-38h] BYREF
  Windows::Internal::UI::WindowsTip *v24; // [esp+1Ch] [ebp-34h] BYREF
  HWND v25; // [esp+20h] [ebp-30h] BYREF
  IUIAutomation v26; // [esp+24h] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-28h] BYREF
  tagRECT v28; // [esp+2Ch] [ebp-24h] BYREF
  struct tagRECT v29; // [esp+3Ch] [ebp-14h] BYREF
  int retaddr; // [esp+54h] [ebp+4h]

  v25 = 0;
  ppv = 0;
  memset(&v29, 0, sizeof(v29));
  v20 = this;
  v21 = 1;
  memset(&v28, 0, sizeof(v28));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(&CLSID_CUIAutomation, 0, 1u, &_GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = *((_DWORD *)this + 35);
    v26.lpVtbl = 0;
    v5 = 0;
    LOBYTE(v24) = (v4 & 0x200) != 0;
    do
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
      StringRawBuffer = (const BYTE *)WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0);
      v7 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             StringRawBuffer,
             (int)ppv,
             v24,
             &v26,
             &v25,
             (bool)v17,
             v18,
             v19);
      if ( (int)v7 < 0 )
        Sleep(0x3E8u);
      ++v5;
      if ( (int)v7 >= 0 )
        goto LABEL_20;
    }
    while ( v5 <= *((_DWORD *)this + 23) );
    if ( !WindowsIsStringEmpty(*((HSTRING *)this + 18)) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
      v8 = (const BYTE *)WindowsGetStringRawBuffer(*((HSTRING *)this + 18), 0);
      v7 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(v8, (int)ppv, v24, &v26, &v25, (bool)v17, v18, v19);
      if ( (int)v7 < 0 )
        goto LABEL_17;
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 21)) )
      {
        v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v17, (HSTRING)v18);
        if ( (int)v3 < 0 )
        {
          v9 = 1395;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            v9,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v3,
            (unsigned int)v17,
            (const char *)v18,
            (int)v19);
          goto LABEL_35;
        }
      }
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 20)) )
      {
        v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v17, (HSTRING)v18);
        if ( (int)v3 < 0 )
        {
          v9 = 1399;
          goto LABEL_33;
        }
      }
    }
    if ( (int)v7 >= 0 )
    {
LABEL_20:
      lpVtbl = v26.lpVtbl;
      v3 = (void *)(*((int (__thiscall **)(_DWORD, struct IUIAutomationVtbl *, struct tagRECT *))v26.lpVtbl->QueryInterface
                    + 43))(
                     *((_DWORD *)v26.lpVtbl->QueryInterface + 43),
                     v26.lpVtbl,
                     &v29);
      if ( (int)v3 < 0 )
      {
        v9 = 1410;
        goto LABEL_33;
      }
      Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &v29);
      v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
                     this,
                     v25,
                     (struct IUIAutomation *)ppv,
                     (struct IUIAutomationElement *)lpVtbl);
      if ( (int)v3 < 0 )
      {
        v9 = 1413;
        goto LABEL_33;
      }
      v3 = (void *)Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                     (int *)ppv,
                     (int)lpVtbl,
                     *((_DWORD *)this + 48),
                     *((_DWORD *)this + 35),
                     &v28);
      if ( (int)v3 < 0 )
      {
        v9 = 1416;
        goto LABEL_33;
      }
      if ( *((_BYTE *)this + 88) )
      {
        v16 = (HSTRING)*((unsigned __int8 *)this + 97);
        v14 = (HSTRING)*((unsigned __int8 *)this + 96);
        v13 = (HSTRING)*((_DWORD *)this + 17);
        v22 = this;
        v3 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_9fd39658b802591a427382bd4234f5b9___(
               *((Windows::Internal::UI::WindowsTip **)this + 8),
               *((const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION **)this + 9),
               (HSTRING)v25,
               (HSTRING)&v29,
               (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)&v28,
               *((HWND *)this + 12),
               *((struct tagRECT **)this + 11),
               (struct tagRECT *)((char *)this + 100),
               (HSTRING)this + 27,
               *((HSTRING *)this + 14),
               *((const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON **)this + 15),
               *((const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON **)this + 16),
               v13,
               v14,
               v16,
               &v22);
        if ( (int)v3 < 0 )
        {
          v9 = 1426;
          goto LABEL_33;
        }
      }
      else
      {
        v3 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(this, 0);
        if ( (int)v3 < 0 )
        {
          v9 = 1430;
          goto LABEL_33;
        }
        v3 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this);
        if ( (int)v3 < 0 )
        {
          v9 = 1431;
          goto LABEL_33;
        }
      }
      v21 = 0;
      v3 = 0;
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v26);
      goto LABEL_36;
    }
LABEL_17:
    v10 = (Windows::Internal::UI::WindowsTip *)WindowsGetStringRawBuffer(*((HSTRING *)this + 10), 0);
    v15 = (HSTRING)*((_DWORD *)this + 9);
    v24 = v10;
    v23 = WindowsGetStringRawBuffer(v15, 0);
    SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>((int *)&v23, (int *)&v24);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        1407,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v7,
        (unsigned int)v17,
        (const char *)v18,
        (int)v19);
    v3 = v7;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    1369,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v2,
    (unsigned int)v17,
    (const char *)v18,
    (int)v19);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppv);
  wil::details::ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___::_ScopeExitFn__lambda_16c774fa3f7da62d32db61bb649dcdb6___((int)&v20);
  return v3;
}
