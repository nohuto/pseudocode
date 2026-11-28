/*
 * XREFs of ?OnRawInput@CSoftLandingExperienceManager@@AAEJXZ @ 0x10249851
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UAGJI@Z @ 0x10249590 (-ObservedKeyUp@CSoftLandingExperienceManager@@UAGJI@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x102495E0 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@HPAX@Z @ 0x10249630 (-ObservedPenInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@HPAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10249680 (-ObservedTouchInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

int __thiscall CSoftLandingExperienceManager::OnRawInput(CSoftLandingExperienceManager *this)
{
  bool v2; // zf
  void *v3; // eax
  void *v4; // esi
  HSTRING v6; // [esp+0h] [ebp-38h]
  unsigned int v7; // [esp+0h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v8; // [esp+4h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-34h]
  struct Windows::Foundation::Collections::IPropertySet *v10; // [esp+8h] [ebp-30h]
  int v11; // [esp+8h] [ebp-30h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-28h] BYREF
  HSTRING string; // [esp+24h] [ebp-14h]
  int v14; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v2 = *((_DWORD *)this + 54) == 1;
  *((_DWORD *)this + 75) = 0;
  if ( !v2 )
    return -2147467259;
  string = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LightDismiss", 0xDu, 0xCu);
  v14 = 0;
  v3 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                 *((ExperienceManagerUtils **)this + 15),
                 *((HSTRING *)this + 16),
                 string,
                 0,
                 0,
                 v6,
                 v8,
                 v10);
  v14 = -1;
  v4 = v3;
  string = 0;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      732,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3,
      v7,
      v9,
      v11);
  return (int)v4;
}
