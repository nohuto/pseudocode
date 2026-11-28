/*
 * XREFs of ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UAGJXZ @ 0x10248D40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SGX$$QAI@Z @ 0x1024820A (--$KeyboardFocusActivity@I@SoftLandingTelemetry@@SGX$$QAI@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AAEXXZ @ 0x1024A5B1 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AAEXXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

int __stdcall CSoftLandingExperienceManager::FocusHotkeyInvoked(CSoftLandingExperienceManager *this)
{
  int v1; // eax
  int v2; // eax
  void *v3; // eax
  void *v4; // eax
  HSTRING v6; // [esp+0h] [ebp-3Ch]
  unsigned int v7; // [esp+0h] [ebp-3Ch]
  char *v8; // [esp+4h] [ebp-38h]
  const char *v9; // [esp+4h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v10; // [esp+8h] [ebp-34h]
  int v11; // [esp+8h] [ebp-34h]
  int v12; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-28h] BYREF
  HSTRING string; // [esp+28h] [ebp-14h]
  int v15; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  if ( *((_DWORD *)this + 48) > 1u )
    return 0;
  v12 = *((_DWORD *)this + 69);
  SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>(&v12);
  v1 = *((_DWORD *)this + 69);
  if ( !v1 )
    goto LABEL_6;
  v2 = v1 - 1;
  if ( !v2 )
  {
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 69) = 2;
    CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)((char *)this - 24));
    return 0;
  }
  if ( v2 == 1 )
  {
    *((_DWORD *)this + 68) = 0;
LABEL_6:
    *((_DWORD *)this + 69) = 1;
    v3 = (void *)CSingleViewShellExperience::NavigateView((char *)this + 32, 5);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v3,
        (unsigned int)v6,
        v8,
        (int)v10);
    string = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FocusHotkeyInvoked", 0x13u, 0x12u);
    v15 = 0;
    v4 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((ExperienceManagerUtils **)this + 9),
                   *((HSTRING *)this + 10),
                   string,
                   0,
                   0,
                   v6,
                   (struct Windows::Foundation::Collections::IPropertySet *)v8,
                   v10);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v4,
        v7,
        v9,
        v11);
  }
  return 0;
}
