/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PAPAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x100FFDBA
 * Callers:
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x100FFCD1 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExpe.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6E60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1012345E (-InternalRelease@-$ComPtr@UIHostExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Micros.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__fastcall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
        CShellExperienceManagerFactory *a1,
        int a2)
{
  int (__stdcall *v4)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **); // edi
  void *ExperienceManager; // eax
  void *v6; // esi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // esi
  int Interface; // eax
  int (__stdcall *v9)(CFileExtensionVector *, int, int); // esi
  int v10; // eax
  int v12; // edx
  unsigned int v13; // [esp+0h] [ebp-40h]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  struct IInspectable *v16; // [esp+10h] [ebp-30h] BYREF
  CFileExtensionVector *v17; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  HSTRING v19; // [esp+2Ch] [ebp-14h]
  int v20; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v16 = 0;
  v20 = 0;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  LOBYTE(v20) = 1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v16);
  v4 = *(int (__stdcall **)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))(*(_DWORD *)a1 + 24);
  if ( v4 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = (void *)CShellExperienceManagerFactory::GetExperienceManager(a1, v19, &v16);
  else
    ExperienceManager = (void *)((int (__thiscall *)(int (__stdcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **), CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v4)(
                                  v4,
                                  a1,
                                  v19,
                                  &v16);
  v6 = ExperienceManager;
  LOBYTE(v20) = 0;
  v19 = 0;
  if ( (int)ExperienceManager < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      270,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      ExperienceManager,
      v13,
      v14,
      v15);
    goto LABEL_12;
  }
  v17 = 0;
  LOBYTE(v20) = 2;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&v17);
  QueryInterface = v16->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
                  (CFileExtensionVector *)v16,
                  (int)&_GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  (int)&v17);
  else
    Interface = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, CFileExtensionVector **))QueryInterface)(
                  QueryInterface,
                  v16,
                  &_GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
                  &v17);
  v6 = (void *)Interface;
  if ( Interface < 0 )
  {
    v12 = 272;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v6,
      v13,
      v14,
      v15);
    goto LABEL_11;
  }
  v9 = **(int (__stdcall ***)(CFileExtensionVector *, int, int))v17;
  if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface )
    v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
            v17,
            (int)&_GUID_fdae1e57_9570_4461_bab5_532c0f899149,
            a2);
  else
    v10 = ((int (__thiscall *)(_DWORD, CFileExtensionVector *, GUID *, int))v9)(
            **(_DWORD **)v17,
            v17,
            &_GUID_fdae1e57_9570_4461_bab5_532c0f899149,
            a2);
  v6 = (void *)v10;
  if ( v10 < 0 )
  {
    v12 = 273;
    goto LABEL_19;
  }
  v6 = 0;
LABEL_11:
  LOBYTE(v20) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager>::InternalRelease(&v17);
LABEL_12:
  v20 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v16);
  return v6;
}
