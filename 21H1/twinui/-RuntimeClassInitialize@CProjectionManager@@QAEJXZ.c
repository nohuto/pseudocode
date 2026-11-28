/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QAEJXZ @ 0x100F4D9E
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100F3BF8 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  int *v1; // ecx
  struct CCriticalFailureHandler *v3; // [esp+0h] [ebp-2Ch]
  unsigned int *v4; // [esp+4h] [ebp-28h]
  unsigned int *v5; // [esp+8h] [ebp-24h]
  int v6; // [esp+Ch] [ebp-20h]
  GUID v7; // [esp+10h] [ebp-1Ch] BYREF
  int v8; // [esp+20h] [ebp-Ch]
  int v9; // [esp+24h] [ebp-8h]

  *((_DWORD *)this + 33) = 0;
  v7 = IID_IProjectionManager;
  v8 = 0;
  v9 = 0;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CProjectionManager *)((char *)this + 36),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v7,
         1u);
  CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0xF5, v1, 0, (unsigned int)v1, v3, v4, v5);
  return v6;
}
