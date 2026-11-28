/*
 * XREFs of ?SetResolution@Bitmap@Gdiplus@@QAE?AW4Status@2@MM@Z @ 0x69AF6FAB
 * Callers:
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Bitmap::SetResolution(_DWORD *this, int a2, int a3)
{
  int result; // eax

  result = GdipBitmapSetResolution(this[1], a2, a3);
  if ( !result )
    return 0;
  this[2] = result;
  return result;
}
