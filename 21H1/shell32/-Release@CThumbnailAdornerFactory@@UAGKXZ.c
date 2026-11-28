/*
 * XREFs of ?Release@CThumbnailAdornerFactory@@UAGKXZ @ 0x698C5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCThumbnailAdornerFactory@@EAEPAXI@Z @ 0x69C1FA50 (--_GCThumbnailAdornerFactory@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CThumbnailAdornerFactory::Release(CThumbnailAdornerFactory *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CThumbnailAdornerFactory::`scalar deleting destructor'(this, 1);
  return v1;
}
