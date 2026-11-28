/*
 * XREFs of ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803C0868
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803C32F4 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803C40D4 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180096B80 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801875D0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1803B3070 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803B777C (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803BEA04 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall LookupAnchorPosition(
        struct IUIAutomation *a1,
        const unsigned __int16 *a2,
        struct IUIAutomationElement **a3,
        HWND *a4)
{
  int v7; // eax
  const BYTE *v8; // r11
  unsigned int v9; // ebx
  unsigned __int64 v11; // rbx
  int v12; // edi
  int v13; // eax
  CEnumerableObjectCollection *v14; // rax
  CEnumerableObjectCollection *v15; // rsi
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdi
  struct IUIAutomationElement *v21; // r8
  struct IUIAutomationElement *v22; // rax
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v25[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HWND v27; // [rsp+90h] [rbp+40h] BYREF
  __int64 v28; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = StringCchLengthW(a2, 0x7FFFFFFFuLL, v25);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
  v25[0] = (unsigned __int64)SHCreateMemStream(v8, 2 * LODWORD(v25[0]));
  v11 = v25[0];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v25);
  if ( v11 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v24);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v11 + 16LL))(v11);
      return (unsigned int)v12;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v28 = 0LL;
    v12 = -2147024882;
    v14 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
      v15 = CEnumerableObjectCollection::CEnumerableObjectCollection(v14, 4, 0);
    else
      v15 = 0LL;
    if ( v15
      && (v12 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, __int64 *))v15)(
                  v15,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  &v28),
          (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v15 + 16LL))(v15),
          v12 >= 0) )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, v11, v28);
      v12 = v16;
      if ( v16 >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v23);
        v12 = v19;
        if ( v19 >= 0 )
        {
          v27 = 0LL;
          v20 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          v12 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomation *, __int64, HWND *, HWND *))(*(_QWORD *)v20 + 24LL))(
                  v20,
                  a1,
                  v28,
                  &v27,
                  a4);
          if ( v12 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(
                   (Windows::Internal::UI::WindowsTip *)*a4,
                   (__int64 *)v27,
                   v21) )
            {
              v22 = (struct IUIAutomationElement *)v27;
              v27 = 0LL;
              v12 = 0;
              *a3 = v22;
            }
            else
            {
              v12 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A5,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)0x80004005LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19F,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_24;
      }
      v17 = (unsigned int)v16;
      v18 = 412LL;
    }
    else
    {
      v17 = (unsigned int)v12;
      v18 = 411LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)v17);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_25;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x195,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)0x8007000ELL);
  return (unsigned int)v12;
}
