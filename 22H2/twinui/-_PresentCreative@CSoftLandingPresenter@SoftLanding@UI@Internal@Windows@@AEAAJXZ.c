/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C10D4
 * Callers:
 *     _lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator() @ 0x1803BD09C (_lambda_75a9c7aff8d041f8cde203833c69f1dd_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180180238 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803BBD5C (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803BBEF0 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___ @ 0x1803BC428 (CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803BC74C (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803BC7E4 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1803BD6B8 (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x1803BE5C0 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BE648 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803BECC4 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803C1724 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  HKEY v4; // rcx
  HSTRING v5; // rcx
  __int64 v7; // rcx
  HWND v8; // r8
  int v9; // eax
  int v10; // edi
  HRESULT Instance; // eax
  const unsigned __int16 *v12; // rax
  struct IUIAutomationElement *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  HSTRING v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rax
  int v20; // eax
  int v21; // eax
  HSTRING pvData; // [rsp+28h] [rbp-61h]
  HSTRING pcbData; // [rsp+30h] [rbp-59h]
  HSTRING v24; // [rsp+48h] [rbp-41h]
  HSTRING v25; // [rsp+50h] [rbp-39h]
  HSTRING v26; // [rsp+58h] [rbp-31h]
  bool v27[8]; // [rsp+70h] [rbp-19h] BYREF
  struct IUIAutomation *ppv; // [rsp+78h] [rbp-11h] BYREF
  DWORD v29[2]; // [rsp+80h] [rbp-9h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v30; // [rsp+88h] [rbp-1h] BYREF
  HWND v31; // [rsp+90h] [rbp+7h] BYREF
  struct _FILETIME v32; // [rsp+98h] [rbp+Fh] BYREF
  struct tagRECT v33; // [rsp+A0h] [rbp+17h] BYREF
  int v34[4]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(
           v4,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           StringRawBuffer,
           &v32) >= 0 )
    {
      v29[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
        L"Enabled",
        0x20010010u,
        0LL,
        &ppv,
        v29);
      v5 = (HSTRING)*((_QWORD *)this + 7);
      v27[0] = (_DWORD)ppv != 0;
      v31 = (HWND)WindowsGetStringRawBuffer(v5, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (__int64 *)&v31,
        (__int64 *)&v32,
        v27);
      return 2147942583LL;
    }
  }
  v7 = *((_QWORD *)this + 8);
  v8 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  *(_OWORD *)v34 = 0LL;
  if ( v7 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v30);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      return (unsigned int)v10;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EB,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_19;
    }
    *(_QWORD *)v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v10 = LookupAnchorPosition(ppv, v12, (struct IUIAutomationElement **)v29, &v31);
    if ( v10 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
      goto LABEL_18;
    }
    v13 = *(struct IUIAutomationElement **)v29;
    v14 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)v29 + 344LL))(*(_QWORD *)v29, &v33);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1009LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(this, &v33);
    v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(this, v31, ppv, v13);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1012LL;
      goto LABEL_16;
    }
    v14 = CalculateEdgeWeight(
            (__int64)ppv,
            (__int64)v13,
            *((_QWORD *)this + 43),
            *(_DWORD *)((char *)this + (*((_QWORD *)this + 8) != 0LL ? 0x38 : 0) + 196),
            (tagRECT *)v34);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 1015LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v7 = *((_QWORD *)this + 8);
    v8 = v31;
  }
  v16 = (HSTRING)*((_QWORD *)this + 6);
  v26 = (HSTRING)*((_QWORD *)this + 14);
  v25 = (HSTRING)*((_QWORD *)this + 13);
  v24 = (HSTRING)*((_QWORD *)this + 12);
  pcbData = (HSTRING)*((_QWORD *)this + 9);
  pvData = (HSTRING)*((_QWORD *)this + 10);
  v30 = this;
  v17 = CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84_(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + (v7 != 0 ? 208LL : 152LL)),
          v16,
          v8,
          &v33,
          (struct tagRECT *)v34,
          pvData,
          pcbData,
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          v24,
          v25,
          v26,
          &v30);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v19 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
      v20 = SetCreativeImpression(v19);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x403,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v20);
    }
    v21 = ProcessCreativeEvent(
            0,
            *(HSTRING *)((char *)this
                       + (((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 8) >> 64) & 0x38)
                       + 200));
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x405,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v21);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FF,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
}
