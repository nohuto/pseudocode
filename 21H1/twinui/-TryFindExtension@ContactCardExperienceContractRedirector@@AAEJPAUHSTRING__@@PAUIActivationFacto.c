/*
 * XREFs of ?TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAGI@Z @ 0x1021708B
 * Callers:
 *     ?IsSupported@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAE@Z @ 0x10216AD0 (-IsSupported@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryCon.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAPAUIInspectable@@@Z @ 0x10216FA0 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFa.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@0PAGI@Z @ 0x1021719A (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHST.c)
 */

void *__thiscall ContactCardExperienceContractRedirector::TryFindExtension(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        Windows::Internal::PlatformExtensions::Details *a4,
        unsigned int a5)
{
  void *ActivationFactory; // eax
  void *v6; // esi
  int v7; // edi
  void *v8; // eax
  HSTRING v9; // ecx
  void *v10; // eax
  HSTRING v12; // [esp+0h] [ebp-38h]
  unsigned int v13; // [esp+0h] [ebp-38h]
  char *v14; // [esp+4h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-34h]
  unsigned int v16; // [esp+8h] [ebp-30h]
  int v17; // [esp+8h] [ebp-30h]
  HSTRING string; // [esp+Ch] [ebp-2Ch] BYREF
  int v19; // [esp+10h] [ebp-28h] BYREF
  struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *v20; // [esp+14h] [ebp-24h]
  HSTRING v21; // [esp+18h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v23; // [esp+30h] [ebp-8h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v21 = a2;
  v20 = a3;
  v19 = 0;
  v23 = 0;
  *(_WORD *)a4 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ComposableShell.ExtensionClassProvider",
    0x38u,
    0x37u);
  ActivationFactory = (void *)RoGetActivationFactory(v23, &_GUID_eccfe6ce_970a_48cd_9076_549eed8e2e75, &v19);
  v6 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v7 = v19;
    WindowsDeleteString(0);
    string = 0;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *, HSTRING *))(*(_DWORD *)v7 + 24))(
                   *(_DWORD *)(*(_DWORD *)v7 + 24),
                   v7,
                   v20,
                   &string);
    v6 = v8;
    if ( v8 != (void *)-2147023728 )
    {
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          60,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          v8,
          (unsigned int)v12,
          v14,
          v16);
LABEL_10:
        WindowsDeleteString(string);
        string = 0;
        goto LABEL_11;
      }
      v10 = (void *)Windows::Internal::PlatformExtensions::Details::TryLookupExtensionAcidWithExtensionClass(
                      a4,
                      v9,
                      v12,
                      (unsigned __int16 *)v14,
                      v16);
      v6 = v10;
      if ( (int)v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          62,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
          v10,
          v13,
          v15,
          v17);
        goto LABEL_10;
      }
    }
    v6 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    54,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
    ActivationFactory,
    (unsigned int)v12,
    v14,
    v16);
LABEL_11:
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v19);
  return v6;
}
