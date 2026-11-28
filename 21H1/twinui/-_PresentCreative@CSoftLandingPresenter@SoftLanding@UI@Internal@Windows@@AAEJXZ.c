/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___ @ 0x1014CCB0 (CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549___.c)
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x101DCDA7 (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 *     ?SetCreativeImpression@@YGJPBG@Z @ 0x1039DBB7 (-SetCreativeImpression@@YGJPBG@Z.c)
 *     ??$DuplicateCreative@PBGAAU_FILETIME@@_N@SoftLandingTelemetry@@SGX$$QAPBGAAU_FILETIME@@$$QA_N@Z @ 0x1039DDF4 (--$DuplicateCreative@PBGAAU_FILETIME@@_N@SoftLandingTelemetry@@SGX$$QAPBGAAU_FILETIME@@$$QA_N@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@@Z @ 0x1039DE95 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YGJPAUIUIAutomation@@PAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PAUtagRECT@@@Z @ 0x1039E5D3 (-CalculateEdgeWeight@@YGJPAUIUIAutomation@@PAUIUIAutomationElement@@1W4SoftLandingAlignmentPrefe.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ @ 0x1039F1B4 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z @ 0x1039F6A3 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE_NABUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x103A1E02 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIU.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  const WCHAR *StringRawBuffer; // eax
  int v4; // ecx
  HWND v5; // edx
  void *v6; // eax
  void *v7; // edi
  void *v8; // eax
  const BYTE *v9; // eax
  struct IUIAutomationVtbl *lpVtbl; // esi
  int v11; // edx
  void *v12; // eax
  void *v13; // esi
  const WCHAR *v14; // eax
  void *v15; // eax
  void *v16; // eax
  HSTRING v17; // [esp-8h] [ebp-68h]
  unsigned __int16 *v18; // [esp+0h] [ebp-60h]
  struct _FILETIME *v19; // [esp+4h] [ebp-5Ch]
  int v20; // [esp+8h] [ebp-58h]
  unsigned __int16 v21[4]; // [esp+10h] [ebp-50h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v22; // [esp+18h] [ebp-48h] BYREF
  PCWSTR v23; // [esp+1Ch] [ebp-44h] BYREF
  int pvData; // [esp+20h] [ebp-40h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-3Ch] BYREF
  HWND v26; // [esp+28h] [ebp-38h] BYREF
  int v27; // [esp+2Ch] [ebp-34h] BYREF
  struct IUIAutomation v28; // [esp+30h] [ebp-30h] BYREF
  LPVOID ppv; // [esp+34h] [ebp-2Ch] BYREF
  bool v30; // [esp+3Bh] [ebp-25h] BYREF
  tagRECT v31; // [esp+3Ch] [ebp-24h] BYREF
  struct tagRECT v32; // [esp+4Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+64h] [ebp+4h]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0);
    if ( SHRegGetFILETIME(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           StringRawBuffer,
           v21,
           v18,
           v19) >= 0 )
    {
      pcbData = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
        L"Enabled",
        0x20010010u,
        0,
        &pvData,
        &pcbData);
      v17 = (HSTRING)*((_DWORD *)this + 8);
      v30 = pvData != 0;
      v23 = WindowsGetStringRawBuffer(v17, 0);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(&v23, v21, (char *)&v30);
      return -2147024713;
    }
  }
  v4 = *((_DWORD *)this + 9);
  v5 = 0;
  memset(&v32, 0, sizeof(v32));
  v26 = 0;
  memset(&v31, 0, sizeof(v31));
  if ( v4 )
  {
    v27 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v27);
    v7 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1000,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v6,
        (unsigned int)v18,
        (const char *)v19,
        v20);
LABEL_19:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      return (int)v7;
    }
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v8 = (void *)CoCreateInstance(&CLSID_CUIAutomation, 0, 1u, &_GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, &ppv);
    v7 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1003,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v8,
        (unsigned int)v18,
        (const char *)v19,
        v20);
LABEL_18:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      goto LABEL_19;
    }
    v28.lpVtbl = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    v9 = (const BYTE *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0);
    v7 = LookupAnchorPosition(
           v9,
           (int)ppv,
           &v28,
           (const unsigned __int16 *)&v26,
           (struct IUIAutomationElement **)v18,
           (HWND *)v19);
    if ( (int)v7 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      goto LABEL_18;
    }
    lpVtbl = v28.lpVtbl;
    v7 = (void *)(*((int (__thiscall **)(_DWORD, struct IUIAutomationVtbl *, struct tagRECT *))v28.lpVtbl->QueryInterface
                  + 43))(
                   *((_DWORD *)v28.lpVtbl->QueryInterface + 43),
                   v28.lpVtbl,
                   &v32);
    if ( (int)v7 < 0 )
    {
      v11 = 1009;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v11,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v7,
        (unsigned int)v18,
        (const char *)v19,
        v20);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v32);
    v7 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
                   this,
                   v26,
                   (struct IUIAutomation *)ppv,
                   (struct IUIAutomationElement *)lpVtbl);
    if ( (int)v7 < 0 )
    {
      v11 = 1012;
      goto LABEL_16;
    }
    v7 = (void *)CalculateEdgeWeight(
                   (int *)ppv,
                   (int)lpVtbl,
                   *((_DWORD *)this + 50),
                   *(_DWORD *)((char *)this + (*((_DWORD *)this + 9) != 0 ? 0x20 : 0) + 104),
                   &v31);
    if ( (int)v7 < 0 )
    {
      v11 = 1015;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v5 = v26;
  }
  v22 = this;
  v12 = CreateAndShowNotification__lambda_42aa89ff4082d81941ca17eaeab42549_(
          (HSTRING)v5,
          (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)&v32,
          (HWND)&v31,
          *((struct tagRECT **)this + 11),
          *((struct tagRECT **)this + 10),
          (HSTRING)this + 16,
          (HSTRING)this + 18,
          *((struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON **)this + 13),
          *((struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON **)this + 14),
          *((HSTRING *)this + 15),
          &v22);
  v13 = v12;
  if ( (int)v12 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0);
      v15 = (void *)SetCreativeImpression(v14);
      if ( (int)v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v15,
          (unsigned int)v18,
          (const char *)v19,
          v20);
    }
    v16 = (void *)ProcessCreativeEvent(0, *(HSTRING *)((char *)this + (*((_DWORD *)this + 9) != 0 ? 0x20 : 0) + 108));
    if ( (int)v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v16,
        (unsigned int)v18,
        (const char *)v19,
        v20);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1023,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v12,
      (unsigned int)v18,
      (const char *)v19,
      v20);
    return (int)v13;
  }
}
