/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@@YGJPBGPAUColor@UI@Windows@@@Z @ 0x1036A6C3
 * Callers:
 *     ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UAGJPBGPAUColor@UI@Windows@@@Z @ 0x10367480 (-GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UAGJPBGPAUColor@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall GenerateAppLogoBackgroundColorFromAppId(const WCHAR *a1, int a2)
{
  HRESULT v4; // esi
  int v5; // ecx
  int v7; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v4 >= 0 )
  {
    v7 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)ppv + 72))(
           *(_DWORD *)(*(_DWORD *)ppv + 72),
           ppv,
           PKEY_Tile_Background,
           &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      *(_BYTE *)a2 = HIBYTE(v7);
      *(_WORD *)(a2 + 1) = v5;
      *(_BYTE *)(a2 + 3) = BYTE2(v5);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
