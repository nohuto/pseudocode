/*
 * XREFs of ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x1803AAE18
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803AA6C4 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221AD4 (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180221EF8 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ??$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentContainer@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A9EDC (--$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@-$ComPtr@UI.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetCreativeId(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        HSTRING a2,
        HSTRING *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  void (__fastcall ***v9)(__int64, GUID *, __int64 *); // rdi
  DWORD v10; // edx
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  void (__fastcall ***v16)(__int64, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v20,
         &v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    v7 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v8);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_18;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = v16;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
           v16,
           v10,
           v11);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*v9)[8])(v9, &v15);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v6);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_17;
    }
    v17 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer>::As<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal>(
            &v15,
            &v17);
    v6 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 56LL))(v17, a3);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v6 = 0;
        goto LABEL_15;
      }
      v13 = 85LL;
    }
    else
    {
      v13 = 84LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v12);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
