/*
 * XREFs of ?IsSupported@ContactCardExperienceContractRedirector@@UAGJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAE@Z @ 0x10216AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PAGI@Z @ 0x1021708B (-TryFindExtension@ContactCardExperienceContractRedirector@@AAEJPAUHSTRING__@@PAUIActivationFacto.c)
 */

void *__stdcall ContactCardExperienceContractRedirector::IsSupported(
        ContactCardExperienceContractRedirector *this,
        HSTRING a2,
        struct Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext *a3,
        unsigned __int8 *a4)
{
  void *Extension; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-10Ch]
  const char *v8; // [esp+4h] [ebp-108h]
  int v9[64]; // [esp+8h] [ebp-104h] BYREF
  int retaddr; // [esp+110h] [ebp+4h]

  *a4 = 0;
  Extension = (void *)ContactCardExperienceContractRedirector::TryFindExtension(
                        (ContactCardExperienceContractRedirector *)a2,
                        a2,
                        a3,
                        (unsigned __int16 *)v9,
                        (unsigned int)a2);
  v5 = Extension;
  if ( (int)Extension >= 0 )
  {
    if ( LOWORD(v9[0]) )
      *a4 = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      74,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\contractredirector.cpp",
      Extension,
      v7,
      v8,
      v9[0]);
    return v5;
  }
}
