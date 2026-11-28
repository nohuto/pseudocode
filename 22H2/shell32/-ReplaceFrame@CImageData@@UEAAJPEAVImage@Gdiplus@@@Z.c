/*
 * XREFs of ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x1802F0A70
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1802F00E0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x1802F2144 (-_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z.c)
 */

__int64 __fastcall CImageData::ReplaceFrame(CImageData *this, struct Image *a2)
{
  CImageData::DiscardEdit(this);
  CImageData::_SetEditImage(this, a2);
  return 0LL;
}
