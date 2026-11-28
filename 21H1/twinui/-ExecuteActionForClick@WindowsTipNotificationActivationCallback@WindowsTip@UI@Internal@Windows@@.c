/*
 * XREFs of ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPAUHSTRING__@@0@Z @ 0x1038FC9C
 * Callers:
 *     ??R_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAEJXZ @ 0x1014B250 (--R_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x101252ED (--$WaitForCompletion@PAUIAsyncAction@Foundation@Windows@@@details@wil@@YGJPAUIAsyncAction@Founda.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x10248341 (--$WaitForCompletion@PAU-$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@W.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ExecuteActionForClick(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        HSTRING a2,
        HSTRING a3)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  int v6; // edi
  void *v7; // eax
  void *v8; // edi
  int v9; // ecx
  int v10; // edi
  void *v11; // eax
  int v12; // esi
  void *v13; // eax
  int v14; // esi
  void *v15; // eax
  int v16; // esi
  int v17; // ecx
  int v18; // edx
  unsigned int v20; // [esp+2Ch] [ebp-48h]
  const char *v21; // [esp+30h] [ebp-44h]
  int v22; // [esp+34h] [ebp-40h]
  _DWORD **StackCookie; // [esp+38h] [ebp-3Ch] BYREF
  int StackCookie_4; // [esp+3Ch] [ebp-38h] BYREF
  int v25; // [esp+40h] [ebp-34h] BYREF
  int v26; // [esp+44h] [ebp-30h] BYREF
  int v27; // [esp+48h] [ebp-2Ch] BYREF
  void *v28; // [esp+4Ch] [ebp-28h] BYREF
  int v29; // [esp+50h] [ebp-24h] BYREF
  HSTRING v30; // [esp+54h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+58h] [ebp-1Ch] BYREF
  int v32; // [esp+6Ch] [ebp-8h]
  int retaddr; // [esp+78h] [ebp+4h]

  v30 = a2;
  v29 = 0;
  v32 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v3 = v32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v29);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v28 = 0;
    v6 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, void **))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   a3,
                   &v28);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        123,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v7,
        v20,
        v21,
        v22);
LABEL_25:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      goto LABEL_26;
    }
    v27 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v8 = v28;
    v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
           v28,
           v9,
           v9);
    if ( (int)v5 < 0
      || (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v8 + 32))(
                         *(_DWORD *)(*(_DWORD *)v8 + 32),
                         v8,
                         &v27),
          (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        126,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v5,
        v20,
        v21,
        v22);
LABEL_24:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      goto LABEL_25;
    }
    v10 = v27;
    v26 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v10 + 40))(
                    *(_DWORD *)(*(_DWORD *)v10 + 40),
                    v10,
                    v30,
                    &v26);
    v5 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        129,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v11,
        v20,
        v21,
        v22);
LABEL_23:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      goto LABEL_24;
    }
    v12 = v26;
    v25 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 36))(
                    *(_DWORD *)(*(_DWORD *)v12 + 36),
                    v12,
                    &v25);
    v5 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        132,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v13,
        v20,
        v21,
        v22);
LABEL_22:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      goto LABEL_23;
    }
    v14 = v25;
    StackCookie_4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 56))(
                    *(_DWORD *)(*(_DWORD *)v14 + 56),
                    v14,
                    &StackCookie_4);
    v5 = v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        135,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v15,
        v20,
        v21,
        v22);
LABEL_21:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie_4);
      goto LABEL_22;
    }
    v16 = StackCookie_4;
    StackCookie = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v16 + 24))(
                   *(_DWORD *)(*(_DWORD *)v16 + 24),
                   v16,
                   &StackCookie);
    if ( (int)v5 >= 0 )
    {
      v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncAction *>(StackCookie, v17, v17);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_20;
      }
      v18 = 139;
    }
    else
    {
      v18 = 138;
    }
    wil::details::in1diag3::Return_Hr(
      v18,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v5,
      v20,
      v21,
      v22);
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    120,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
    ActivationFactory,
    v20,
    v21,
    v22);
LABEL_26:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  return v5;
}
