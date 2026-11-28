/*
 * XREFs of ?GetBackgroundColorForAppUserModelId@@YGJPBGPAK@Z @ 0x69CBA106
 * Callers:
 *     ?GetBackgroundColor@COpenCommand@@UAGJPAUIShellItemArray@@PAK@Z @ 0x698B3C40 (-GetBackgroundColor@COpenCommand@@UAGJPAUIShellItemArray@@PAK@Z.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z @ 0x69CBA18C (-GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x69C2CA4F (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z @ 0x69C2CCA7 (-GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z.c)
 */

HRESULT __fastcall GetBackgroundColorForAppUserModelId(const WCHAR *a1, int *a2)
{
  HRESULT v4; // esi
  int Color; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    if ( (GetTileBackgroundColorForItem((int)ppv, &v7) & 0x80000000) == 0 )
      Color = v7;
    else
      Color = CImmersiveColor::GetColor();
    *a2 = Color;
    if ( CompareStringOrdinal(a1, -1, L"Microsoft.Windows.Explorer", -1, 1) == 2 )
      v4 = -2147023728;
    else
      v4 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v4;
}
