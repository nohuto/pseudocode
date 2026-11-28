/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x103CDAB7
 * Callers:
 *     ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CD902 (-WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMeta.c)
 *     ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CDA1E (-WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQu.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _PropVariantClear@4 @ 0x10127DDC (_PropVariantClear@4.c)
 */

int __fastcall WICGetTransformOptionFromMetadata(int *a1, _DWORD *a2)
{
  int v2; // esi
  int v4; // eax
  int v5; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-10h] BYREF

  v2 = *a1;
  *(_DWORD *)&pvar.vt = 0;
  *a2 = 0;
  memset(&pvar.decVal.Hi32, 0, 12);
  v4 = (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, PROPVARIANT *))(v2 + 20))(
         *(_DWORD *)(v2 + 20),
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v5 = v4;
  if ( v4 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = 0;
    v5 = 0;
  }
  else if ( v4 >= 0 )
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
  return v5;
}
