/*
 * XREFs of ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QAEJXZ @ 0x10116B58
 * Callers:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGamingOverlayExperienceManager@@@Z @ 0x10116AD9 (--$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVGami.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall GamingOverlayExperienceManager::RuntimeClassInitialize(GamingOverlayExperienceManager *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  GUID v6; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-Ch]
  int v8; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  v6 = _GUID_c44450f0_731e_4fdb_95fe_d031838a5b14;
  v7 = 0;
  v8 = 0;
  v1 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (GamingOverlayExperienceManager *)((char *)this + 24),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
                 1u);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2754,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v1,
    v4,
    v5,
    v6.Data1);
  return v2;
}
