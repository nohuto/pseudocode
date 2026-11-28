/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QAEJXZ @ 0x1011D04D
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011CFB8 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CShellExperienceManagerFactory::RuntimeClassInitialize(CShellExperienceManagerFactory *this)
{
  unsigned int *v1; // eax
  int *v2; // ecx
  void *result; // eax
  struct CCriticalFailureHandler *v4; // [esp+0h] [ebp-28h]
  unsigned int *v5; // [esp+4h] [ebp-24h]
  void *v6; // [esp+8h] [ebp-20h] BYREF
  GUID v7; // [esp+Ch] [ebp-1Ch] BYREF
  int v8; // [esp+1Ch] [ebp-Ch]
  int v9; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v7 = _GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5;
  v8 = 0;
  v9 = 0;
  v1 = (unsigned int *)CImmersiveShellComponent::RegisterServiceInformation(
                         (CShellExperienceManagerFactory *)((char *)this + 24),
                         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v7,
                         1u);
  CRVPrivate::_VerifyCriticalResult(
    L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (CCriticalFailureHandler *)&v6,
    (CRVPrivate *)0x9E,
    v2,
    0,
    (unsigned int)v2,
    v4,
    v5,
    v1);
  result = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      160,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      v6,
      (unsigned int)v6,
      (const char *)v7.Data1,
      *(int *)&v7.Data2);
    return v6;
  }
  return result;
}
