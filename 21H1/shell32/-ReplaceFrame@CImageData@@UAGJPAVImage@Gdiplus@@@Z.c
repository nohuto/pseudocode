/*
 * XREFs of ?ReplaceFrame@CImageData@@UAGJPAVImage@Gdiplus@@@Z @ 0x69AF6960
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UAGJXZ @ 0x69AF6190 (-DiscardEdit@CImageData@@UAGJXZ.c)
 *     ?_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z @ 0x69AF76E6 (-_SetEditImage@CImageData@@AAEXPAVImage@Gdiplus@@@Z.c)
 */

int __stdcall CImageData::ReplaceFrame(CImageData *this, struct Image *a2)
{
  CImageData::DiscardEdit(this);
  CImageData::_SetEditImage(this, a2);
  return 0;
}
