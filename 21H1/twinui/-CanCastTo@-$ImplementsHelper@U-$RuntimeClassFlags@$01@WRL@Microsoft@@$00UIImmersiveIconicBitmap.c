/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100AA025
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIImmersiveIconicBitmap@@UIImmersiveBackstackNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1A90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C1A90.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveIconicBitmap,IImmersiveBackstackNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -1664509287
    || a2[1] != *(_DWORD *)&_GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4.Data2
    || a2[2] != *(_DWORD *)_GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4.Data4
    || a2[3] != *(_DWORD *)&_GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4.Data4[4] )
  {
    if ( *a2 != 915206146
      || a2[1] != *(_DWORD *)&_GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081.Data2
      || a2[2] != *(_DWORD *)_GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081.Data4
      || a2[3] != *(_DWORD *)&_GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081.Data4[4] )
    {
      return -2147467262;
    }
    this += 4;
  }
  *a3 = this;
  return 0;
}
