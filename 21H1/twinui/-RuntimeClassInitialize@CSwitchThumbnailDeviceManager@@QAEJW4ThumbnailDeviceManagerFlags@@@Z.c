/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QAEJW4ThumbnailDeviceManagerFlags@@@Z @ 0x100FF20C
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011EB08 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall CSwitchThumbnailDeviceManager::RuntimeClassInitialize(_DWORD *this, int a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  _DWORD v9[6]; // [esp+Ch] [ebp-1Ch] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  this[39] = 0;
  v9[0] = -2017983591;
  v9[1] = dword_100372B8[1];
  v9[2] = dword_100372B8[2];
  v9[3] = dword_100372B8[3];
  v9[4] = 0;
  v9[5] = 0;
  v3 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellComponent *)(this + 3),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
                 1u);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      384,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      v3,
      v6,
      v7,
      v8);
    return v4;
  }
  else
  {
    if ( (this[39] & 1) != 0 )
      CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)this);
    return 0;
  }
}
