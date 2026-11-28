/*
 * XREFs of ?IsDecoded@CImageData@@UEAAJXZ @ 0x1802F07E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsDecoded(CImageData *this)
{
  return *((_QWORD *)this + 13) == 0LL;
}
