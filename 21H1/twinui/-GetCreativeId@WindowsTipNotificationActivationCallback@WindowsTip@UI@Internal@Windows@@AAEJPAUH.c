/*
 * XREFs of ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPAUHSTRING__@@PAPAU6@@Z @ 0x10390051
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038FA00 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AAEJPBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@PAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPA_N@Z @ 0x10248341 (--$WaitForCompletion@PAU-$IAsyncOperation@PAVTargetedContentContainer@TargetedContent@Services@W.c)
 *     ??$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@?$ComPtr@UITargetedContentContainer@TargetedContent@Services@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1038F647 (--$As@UITargetedContentContainerInternal@Internal@TargetedContent@Services@Windows@@@-$ComPtr@UI.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::GetCreativeId(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        HSTRING a2,
        HSTRING *a3)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  int v6; // edi
  void *v7; // eax
  void *v8; // edi
  int v9; // ecx
  void *v10; // eax
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  int v16; // [esp+14h] [ebp-2Ch] BYREF
  int v17; // [esp+18h] [ebp-28h] BYREF
  void *v18; // [esp+1Ch] [ebp-24h] BYREF
  int v19; // [esp+20h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-1Ch] BYREF
  int v21; // [esp+38h] [ebp-8h]
  int retaddr; // [esp+44h] [ebp+4h]

  *a3 = 0;
  v17 = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v3 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v17);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v18 = 0;
    v6 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, void **))(*(_DWORD *)v6 + 24))(
                   *(_DWORD *)(*(_DWORD *)v6 + 24),
                   v6,
                   a2,
                   &v18);
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      v19 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      v8 = v18;
      v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
             v18,
             v9,
             v9);
      if ( (int)v5 >= 0
        && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v8 + 32))(
                           *(_DWORD *)(*(_DWORD *)v8 + 32),
                           v8,
                           &v19),
            (int)v5 >= 0) )
      {
        v16 = 0;
        v10 = (void *)Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainer>::As<Windows::Services::TargetedContent::Internal::ITargetedContentContainerInternal>(
                        &v19,
                        &v16);
        v5 = v10;
        if ( (int)v10 >= 0 )
        {
          v11 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v16 + 28))(
                          *(_DWORD *)(*(_DWORD *)v16 + 28),
                          v16,
                          a3);
          v5 = v11;
          if ( (int)v11 >= 0 )
            v5 = 0;
          else
            wil::details::in1diag3::Return_Hr(
              85,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
              v11,
              v13,
              v14,
              v15);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            84,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
            v10,
            v13,
            v14,
            v15);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
          v5,
          v13,
          v14,
          v15);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        78,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
        v7,
        v13,
        v14,
        v15);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      76,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      ActivationFactory,
      v13,
      v14,
      v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v5;
}
