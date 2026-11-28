/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B5D08
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B1CD8 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_11d6832136321861981f43dc33773a02___ @ 0x1803B0988 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_11d6832136321861981f43dc337.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803B0C60 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803B201C (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B2390 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B56D8 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803B6544 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803B671C (-ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803B67A8 (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803B8248 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803B85D0 (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  char v2; // r13
  HRESULT Instance; // eax
  unsigned __int32 v4; // edi
  int v5; // edi
  bool v6; // di
  int v7; // esi
  struct IUIAutomation *StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  int v10; // ebx
  struct IUIAutomation *v11; // rax
  const unsigned __int16 *v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  PCWSTR v15; // rax
  HSTRING v16; // rcx
  struct IUIAutomationElement *v17; // rbx
  HSTRING v18; // r9
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v19; // rdx
  HSTRING v20; // r8
  void *v21; // rdx
  const unsigned __int16 *v22; // rdx
  int v23; // eax
  struct tagRECT *v25; // [rsp+40h] [rbp-71h]
  HSTRING v26; // [rsp+48h] [rbp-69h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v27; // [rsp+60h] [rbp-51h]
  HSTRING v28; // [rsp+68h] [rbp-49h]
  HSTRING v29; // [rsp+70h] [rbp-41h]
  HSTRING v30; // [rsp+78h] [rbp-39h]
  HSTRING v31; // [rsp+80h] [rbp-31h]
  char v32; // [rsp+88h] [rbp-29h]
  struct IUIAutomation *ppv; // [rsp+98h] [rbp-19h] BYREF
  struct IUIAutomationElement *v34; // [rsp+A0h] [rbp-11h] BYREF
  HWND v35; // [rsp+A8h] [rbp-9h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v36; // [rsp+B0h] [rbp-1h] BYREF
  PCWSTR v37; // [rsp+B8h] [rbp+7h] BYREF
  struct tagRECT v38; // [rsp+C0h] [rbp+Fh] BYREF
  int v39[4]; // [rsp+D0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v35 = 0LL;
  ppv = 0LL;
  v38 = 0LL;
  v2 = 1;
  *(_OWORD *)v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, (LPVOID *)&ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v5 = *((_DWORD *)this + 65);
    v34 = 0LL;
    v6 = (v5 & 0x200) != 0;
    v7 = 0;
    do
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      StringRawBuffer = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
      LOBYTE(v9) = v6;
      v10 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
              (Windows::Internal::UI::WindowsTip *)ppv,
              StringRawBuffer,
              v9,
              (struct IUIAutomationElement ***)&v34,
              (struct IUIAutomationElement **)&v35);
      if ( v10 < 0 )
        Sleep(0x3E8u);
      ++v7;
      if ( v10 >= 0 )
        goto LABEL_20;
    }
    while ( v7 <= *((_DWORD *)this + 43) );
    if ( !WindowsIsStringEmpty(*((HSTRING *)this + 17)) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v11 = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 17), 0LL);
      LOBYTE(v12) = v6;
      v10 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
              (Windows::Internal::UI::WindowsTip *)ppv,
              v11,
              v12,
              (struct IUIAutomationElement ***)&v34,
              (struct IUIAutomationElement **)&v35);
      if ( v10 < 0 )
        goto LABEL_17;
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 20)) )
      {
        v13 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                (HSTRING *)this + 27,
                *((HSTRING *)this + 20));
        v4 = v13;
        if ( v13 < 0 )
        {
          v14 = 1395LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v13);
          goto LABEL_35;
        }
      }
      if ( !WindowsIsStringEmpty(*((HSTRING *)this + 19)) )
      {
        v13 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                (HSTRING *)this + 28,
                *((HSTRING *)this + 19));
        v4 = v13;
        if ( v13 < 0 )
        {
          v14 = 1399LL;
          goto LABEL_33;
        }
      }
    }
    if ( v10 >= 0 )
    {
LABEL_20:
      v17 = v34;
      v13 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v34->lpVtbl->get_CurrentBoundingRectangle)(
              v34,
              &v38);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 1410LL;
        goto LABEL_33;
      }
      Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &v38);
      v13 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(this, v35, ppv, v17);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 1413LL;
        goto LABEL_33;
      }
      v13 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
              (__int64)ppv,
              (__int64)v17,
              *((_QWORD *)this + 41),
              *((_DWORD *)this + 65),
              (tagRECT *)v39);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 1416LL;
        goto LABEL_33;
      }
      if ( *((_BYTE *)this + 168) )
      {
        v18 = (HSTRING)*((_QWORD *)this + 8);
        v32 = *((_BYTE *)this + 177);
        LOBYTE(v31) = *((_BYTE *)this + 176);
        v30 = (HSTRING)*((_QWORD *)this + 16);
        v19 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)*((_QWORD *)this + 6);
        v29 = (HSTRING)*((_QWORD *)this + 15);
        v28 = (HSTRING)*((_QWORD *)this + 14);
        v27 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)*((_QWORD *)this + 13);
        v20 = (HSTRING)*((_QWORD *)this + 7);
        v26 = (HSTRING)*((_QWORD *)this + 10);
        v25 = (struct tagRECT *)*((_QWORD *)this + 11);
        v36 = this;
        v13 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_11d6832136321861981f43dc33773a02___(
                (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216),
                v19,
                v20,
                v18,
                (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)v35,
                (HWND)&v38,
                (struct tagRECT *)v39,
                v25,
                v26,
                (HSTRING)this + 46,
                (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 200),
                v27,
                v28,
                v29,
                v30,
                v31,
                v32,
                &v36);
        v4 = v13;
        if ( v13 < 0 )
        {
          v14 = 1426LL;
          goto LABEL_33;
        }
      }
      else
      {
        v13 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(this, 0LL);
        v4 = v13;
        if ( v13 < 0 )
        {
          v14 = 1430LL;
          goto LABEL_33;
        }
        v13 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this, v21);
        v4 = v13;
        if ( v13 < 0 )
        {
          v14 = 1431LL;
          goto LABEL_33;
        }
      }
      v2 = 0;
      v4 = 0;
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_36;
    }
LABEL_17:
    v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
    v16 = (HSTRING)*((_QWORD *)this + 8);
    v37 = v15;
    v36 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)WindowsGetStringRawBuffer(v16, 0LL);
    SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
      (__int64 *)&v36,
      (__int64 *)&v37);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57F,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
    v4 = v10;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x559,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)Instance);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v2 )
  {
    v23 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(this, v22);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x555,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v23);
  }
  return v4;
}
