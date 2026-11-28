/*
 * XREFs of ?_SetTranscodedImageData@CTranscodedImage@@IAEJPBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69C8F30E
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __thiscall CTranscodedImage::_SetTranscodedImageData(
        const WCHAR *this,
        const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *pvData)
{
  LSTATUS result; // eax

  result = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", this + 554, 8, 3u, pvData, 0x320u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
