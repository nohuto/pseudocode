/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x6992F7B0
 * Callers:
 *     ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x6992F6FE (-WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQu.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x69C8D087 (-WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMeta.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall WICGetTransformOptionFromMetadata(int a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  *(_DWORD *)&pvar.vt = 0;
  *a2 = 0;
  memset(&pvar.decVal.Hi32, 0, 12);
  v3 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v4 = v3;
  if ( v3 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = 0;
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    switch ( pvar.uiVal )
    {
      case 2u:
        *a2 = 8;
        break;
      case 3u:
        *a2 = 2;
        break;
      case 4u:
        *a2 = 16;
        break;
      case 5u:
        *a2 = 17;
        break;
      case 6u:
        *a2 = 1;
        break;
      case 7u:
        *a2 = 19;
        break;
      case 8u:
        *a2 = 3;
        break;
      default:
        *a2 = 0;
        break;
    }
  }
  PropVariantClear(&pvar);
  return v4;
}
