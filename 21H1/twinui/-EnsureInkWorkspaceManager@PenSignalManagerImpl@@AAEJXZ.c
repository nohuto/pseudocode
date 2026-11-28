/*
 * XREFs of ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ @ 0x10353817
 * Callers:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x1035370C (-CloseInkWorkspace@PenSignalManagerImpl@@AAEJXZ.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x10353D91 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CEFA (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UIUn.c)
 *     ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ @ 0x101A3AB6 (--1-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAD5 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

void *__thiscall PenSignalManagerImpl::EnsureInkWorkspaceManager(PenSignalManagerImpl *this)
{
  int *v2; // ebx
  int v3; // esi
  int *v4; // eax
  HRESULT v5; // eax
  void *v6; // esi
  void *v7; // edi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  IUnknown *punk; // [esp+14h] [ebp-34h] BYREF
  void *ppvOut; // [esp+18h] [ebp-30h] BYREF
  CHostExperienceManager *v15; // [esp+1Ch] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-28h] BYREF
  int v17; // [esp+34h] [ebp-14h]
  int v18; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v2 = (int *)((char *)this + 80);
  if ( !*((_DWORD *)this + 20) )
  {
    ppvOut = 0;
    v18 = 1;
    v3 = *(_DWORD *)this;
    punk = 0;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>((int *)&punk);
    (*(void (__thiscall **)(_DWORD, PenSignalManagerImpl *, GUID *, int *))(v3 + 16))(
      *(_DWORD *)(v3 + 16),
      this,
      &_GUID_00000000_0000_0000_c000_000000000046,
      v4);
    v18 = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v5 = IUnknown_QueryService(
           punk,
           &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &ppvOut);
    LOBYTE(v18) = 0;
    v6 = (void *)v5;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        153,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v6,
        v10,
        v11,
        v12);
LABEL_9:
      v18 = -1;
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppvOut);
      return v6;
    }
    v15 = 0;
    LOBYTE(v18) = 3;
    v7 = ppvOut;
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    LOBYTE(v18) = 4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, CHostExperienceManager **))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   v17,
                   &v15);
    LOBYTE(v18) = 3;
    v17 = 0;
    if ( (int)v6 < 0 )
    {
      v8 = 158;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v6,
        v10,
        v11,
        v12);
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v15);
      goto LABEL_9;
    }
    v6 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
                   &v15,
                   v2);
    if ( (int)v6 < 0 )
    {
      v8 = 160;
      goto LABEL_8;
    }
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(&v15);
    v18 = -1;
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppvOut);
  }
  return 0;
}
