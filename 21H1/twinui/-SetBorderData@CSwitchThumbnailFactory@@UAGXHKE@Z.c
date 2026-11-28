/*
 * XREFs of ?SetBorderData@CSwitchThumbnailFactory@@UAGXHKE@Z @ 0x100D1920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CSwitchThumbnailFactory::SetBorderData(CSwitchThumbnailFactory *this, int a2, unsigned int a3, char a4)
{
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = a3;
  *((_BYTE *)this + 36) = a4;
}
