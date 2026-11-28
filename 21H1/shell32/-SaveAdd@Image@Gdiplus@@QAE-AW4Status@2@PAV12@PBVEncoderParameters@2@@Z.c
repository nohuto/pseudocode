/*
 * XREFs of ?SaveAdd@Image@Gdiplus@@QAE?AW4Status@2@PAV12@PBVEncoderParameters@2@@Z @ 0x69AF6D23
 * Callers:
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Image::SaveAdd(_DWORD *this, int a2, int a3)
{
  int result; // eax

  if ( !a2 )
  {
    result = 2;
LABEL_3:
    this[2] = result;
    return result;
  }
  result = GdipSaveAddImage(this[1], *(_DWORD *)(a2 + 4), a3);
  if ( result )
    goto LABEL_3;
  return result;
}
