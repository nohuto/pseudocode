/*
 * XREFs of ?OnViewHidden@CNetworkExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10247B00
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

int __thiscall CNetworkExperienceManager::OnViewHidden(
        CNetworkExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  HSTRING v3; // [esp+0h] [ebp-38h]
  struct Windows::Foundation::Collections::IPropertySet *v4; // [esp+4h] [ebp-34h]
  struct Windows::Foundation::Collections::IPropertySet *v5; // [esp+8h] [ebp-30h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-28h] BYREF
  HSTRING string; // [esp+24h] [ebp-14h]
  int v8; // [esp+34h] [ebp-4h]

  string = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NetworkFlyoutHidden", 0x14u, 0x13u);
  v8 = 0;
  ExperienceManagerUtils::RaiseReactivatedEvent(
    *((ExperienceManagerUtils **)a2 + 1),
    *((HSTRING *)a2 + 2),
    string,
    0,
    0,
    v3,
    v4,
    v5);
  return 0;
}
