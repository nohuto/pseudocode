/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UAGJXZ @ 0x1011F540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ @ 0x101023EF (-IsPreReleaseExperience@ExperienceManagerUtils@@YG_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013513F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@details@wil@@QAEX.c)
 */

void *__stdcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CShellExperienceManagerFactory *v1; // edi
  void *v2; // ecx
  void *ExperienceManager; // esi
  int v4; // edx
  int v5; // ecx
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-9Ch]
  const char *v11; // [esp+4h] [ebp-98h]
  int v12; // [esp+8h] [ebp-94h]
  struct IInspectable *v13; // [esp+10h] [ebp-8Ch] BYREF
  HSTRING_HEADER v14; // [esp+14h] [ebp-88h] BYREF
  HSTRING v15; // [esp+28h] [ebp-74h]
  HSTRING_HEADER v16; // [esp+2Ch] [ebp-70h] BYREF
  HSTRING v17; // [esp+40h] [ebp-5Ch]
  HSTRING_HEADER v18; // [esp+44h] [ebp-58h] BYREF
  HSTRING v19; // [esp+58h] [ebp-44h]
  HSTRING_HEADER v20; // [esp+5Ch] [ebp-40h] BYREF
  HSTRING v21; // [esp+70h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+74h] [ebp-28h] BYREF
  HSTRING v23; // [esp+88h] [ebp-14h]
  int v24; // [esp+98h] [ebp-4h]
  void *retaddr; // [esp+A0h] [ebp+4h]

  v13 = 0;
  v24 = 0;
  v1 = (CShellExperienceManagerFactory *)((char *)this + 36);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  LOBYTE(v24) = 1;
  ExperienceManager = (void *)CShellExperienceManagerFactory::GetExperienceManager(
                                (CShellExperienceManagerFactory *)((char *)this + 36),
                                v23,
                                &v13);
  LOBYTE(v24) = 0;
  v23 = 0;
  if ( (int)ExperienceManager < 0 )
  {
    v4 = 208;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v4,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      ExperienceManager,
      v10,
      v11,
      v12);
    goto LABEL_14;
  }
  if ( ExperienceManagerUtils::IsPreReleaseExperience(v2) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
    v21 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v20,
      L"Windows.Internal.ShellExperience.Test",
      0x26u,
      0x25u);
    LOBYTE(v24) = 2;
    ExperienceManager = (void *)CShellExperienceManagerFactory::GetExperienceManager(v1, v21, &v13);
    LOBYTE(v24) = 0;
    v21 = 0;
    if ( (int)ExperienceManager < 0 )
    {
      v4 = 211;
      goto LABEL_6;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopScreenClipping>::ReportUsage(1, v5, v5);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v18,
    L"Windows.Internal.ShellExperience.ScreenClipping",
    0x30u,
    0x2Fu);
  LOBYTE(v24) = 3;
  v6 = (void *)CShellExperienceManagerFactory::GetExperienceManager(v1, v19, &v13);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v6,
      v10,
      v11,
      v12);
  LOBYTE(v24) = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  v17 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  LOBYTE(v24) = 4;
  v7 = (void *)CShellExperienceManagerFactory::GetExperienceManager(v1, v17, &v13);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v7,
      v10,
      v11,
      v12);
  LOBYTE(v24) = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    L"Windows.Internal.ShellExperience.Insights",
    0x2Au,
    0x29u);
  LOBYTE(v24) = 5;
  v8 = (void *)CShellExperienceManagerFactory::GetExperienceManager(v1, v15, &v13);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v8,
      v10,
      v11,
      v12);
  LOBYTE(v24) = 0;
  ExperienceManager = 0;
  v15 = 0;
LABEL_14:
  v24 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v13);
  return ExperienceManager;
}
