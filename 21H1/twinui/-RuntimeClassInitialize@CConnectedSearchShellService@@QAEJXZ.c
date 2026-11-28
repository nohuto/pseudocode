/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QAEJXZ @ 0x101102D5
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10110223 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CConnectedSearchShellService::RuntimeClassInitialize(CConnectedSearchShellService *this)
{
  GUID v3; // [esp+Ch] [ebp-1Ch] BYREF
  int v4; // [esp+1Ch] [ebp-Ch]
  int v5; // [esp+20h] [ebp-8h]

  *((_DWORD *)this + 35) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 36) = SHTaskPoolGetUniqueContext();
  v3 = IID_IConnectedSearchSettingsManager;
  v4 = 0;
  v5 = 0;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CConnectedSearchShellService *)((char *)this + 20),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v3,
           1u);
}
