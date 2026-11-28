/*
 * XREFs of ?Release@CActiveDesktop@@UAGKXZ @ 0x69C75260
 * Callers:
 *     ?Release@CActiveDesktop@@W3AGKXZ @ 0x699B34F0 (-Release@CActiveDesktop@@W3AGKXZ.c)
 *     ?Release@CActiveDesktop@@W7AGKXZ @ 0x699B3500 (-Release@CActiveDesktop@@W7AGKXZ.c)
 *     ?Release@CActiveDesktop@@WBA@AGKXZ @ 0x699B3510 (-Release@CActiveDesktop@@WBA@AGKXZ.c)
 *     ?Release@CActiveDesktop@@WM@AGKXZ @ 0x699B3520 (-Release@CActiveDesktop@@WM@AGKXZ.c)
 *     _CActiveDesktop_CreateInstance@12 @ 0x69C75B30 (_CActiveDesktop_CreateInstance@12.c)
 * Callees:
 *     ??_GCActiveDesktop@@AAEPAXI@Z @ 0x69C74F1A (--_GCActiveDesktop@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CActiveDesktop::Release(CActiveDesktop *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CActiveDesktop::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
