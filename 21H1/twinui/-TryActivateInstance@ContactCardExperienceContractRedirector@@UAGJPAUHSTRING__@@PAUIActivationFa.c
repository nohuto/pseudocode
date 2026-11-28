/*
 * XREFs of ?TryActivateInstance@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAPAUIInspectable@@@Z @ 0x10216FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAGI@Z @ 0x1021708B (-TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFacto.c)
 */

void *__stdcall ContactCardExperienceContractRedirector::TryActivateInstance(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        struct IInspectable **a4)
{
  void *Extension; // eax
  void *v5; // esi
  HSTRING_HEADER *v7; // eax
  void *ActivationFactory; // eax
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-130h]
  const char *v11; // [esp+4h] [ebp-12Ch]
  int v12; // [esp+8h] [ebp-128h]
  int v13; // [esp+Ch] [ebp-124h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-120h] BYREF
  WCHAR sourceString[130]; // [esp+28h] [ebp-108h] BYREF
  int retaddr; // [esp+134h] [ebp+4h]

  *a4 = 0;
  Extension = (void *)ContactCardExperienceContractRedirector::TryFindExtension(
                        (ContactCardExperienceContractRedirector *)a2,
                        a2,
                        a3,
                        (unsigned __int16 *)sourceString,
                        (unsigned int)a2);
  v5 = Extension;
  if ( (int)Extension < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      33,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      Extension,
      v10,
      v11,
      v12);
    return v5;
  }
  if ( sourceString[0] )
  {
    v13 = 0;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const unsigned __int16 *)sourceString);
    ActivationFactory = (void *)RoGetActivationFactory(
                                  v7[1].Reserved.Reserved1,
                                  &_GUID_00000035_0000_0000_c000_000000000046,
                                  &v13);
    v5 = ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        37,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        ActivationFactory,
        v10,
        v11,
        v12);
LABEL_9:
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v13);
      return v5;
    }
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, struct IInspectable **))(*(_DWORD *)v13 + 24))(
                   *(_DWORD *)(*(_DWORD *)v13 + 24),
                   v13,
                   a4);
    v5 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        38,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
        v9,
        v10,
        v11,
        v12);
      goto LABEL_9;
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v13);
  }
  return 0;
}
