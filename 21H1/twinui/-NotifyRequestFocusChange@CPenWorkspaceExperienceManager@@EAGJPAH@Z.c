/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EAGJPAH@Z @ 0x102520C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AAEJPAPAUHWND__@@@Z @ 0x10250DE4 (-GetViewWindow@CPenWorkspaceExperienceManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

void *__stdcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(CPenWorkspaceExperienceManager *this, int *a2)
{
  void *ViewWindow; // esi
  int v3; // edx
  const unsigned __int16 *v5; // [esp+0h] [ebp-3Ch]
  HSTRING v6; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v7; // [esp+4h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v8; // [esp+4h] [ebp-38h]
  char *v9; // [esp+8h] [ebp-34h]
  HWND hWnd; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER v11; // [esp+14h] [ebp-28h] BYREF
  HSTRING string; // [esp+28h] [ebp-14h]
  int v13; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v11,
    (PCWSTR *)off_10024D80,
    (const unsigned __int16 *)hWnd,
    v5,
    v7);
  v13 = 0;
  hWnd = 0;
  ViewWindow = (void *)CPenWorkspaceExperienceManager::GetViewWindow(
                         (CPenWorkspaceExperienceManager *)((char *)this - 32),
                         &hWnd);
  if ( (int)ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6,
        (unsigned int)v8,
        v9);
    ViewWindow = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                           *((ExperienceManagerUtils **)this + 13),
                           *((HSTRING *)this + 14),
                           string,
                           0,
                           0,
                           v6,
                           v8,
                           (struct Windows::Foundation::Collections::IPropertySet *)v9);
    if ( (int)ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v3 = 827;
  }
  else
  {
    v3 = 825;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    ViewWindow,
    (unsigned int)v6,
    (const char *)v8,
    (int)v9);
  return ViewWindow;
}
