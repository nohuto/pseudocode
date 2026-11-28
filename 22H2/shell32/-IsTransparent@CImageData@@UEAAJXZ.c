/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ @ 0x18000F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x18000F7CC (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18000F940 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) & 2) == 0;
  return result;
}
