/*
 * XREFs of ?Release@CDecodeStream@@UAGKXZ @ 0x698A6130
 * Callers:
 *     ??1CImageData@@EAE@XZ @ 0x698A5FD2 (--1CImageData@@EAE@XZ.c)
 * Callees:
 *     ??_GCDecodeStream@@AAEPAXI@Z @ 0x698A6157 (--_GCDecodeStream@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CDecodeStream::Release(CDecodeStream *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CDecodeStream::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
