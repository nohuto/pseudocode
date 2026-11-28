/*
 * XREFs of ?Release@CImageData@@UAGKXZ @ 0x698A5F80
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UAGJPBGPAPAUIShellImageData@@@Z @ 0x698A5D90 (-CreateImageFromFile@CImageFactory@@UAGJPBGPAPAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UAGJPAUIStream@@PAPAUIShellImageData@@@Z @ 0x698A6E20 (-CreateImageFromStream@CImageFactory@@UAGJPAUIStream@@PAPAUIShellImageData@@@Z.c)
 *     ?Release@CImageData@@W3AGKXZ @ 0x699AC840 (-Release@CImageData@@W3AGKXZ.c)
 *     ?Release@CImageData@@W7AGKXZ @ 0x699AC850 (-Release@CImageData@@W7AGKXZ.c)
 *     ?Release@CImageData@@WM@AGKXZ @ 0x699AC860 (-Release@CImageData@@WM@AGKXZ.c)
 *     ?CreateIShellImageData@CImageFactory@@UAGJPAPAUIShellImageData@@@Z @ 0x69AF6110 (-CreateIShellImageData@CImageFactory@@UAGJPAPAUIShellImageData@@@Z.c)
 * Callees:
 *     ??_GCImageData@@EAEPAXI@Z @ 0x698A5FA8 (--_GCImageData@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CImageData::Release(CImageData *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CImageData::`scalar deleting destructor'(this, 1);
  return v1;
}
