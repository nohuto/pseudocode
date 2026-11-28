/*
 * XREFs of ?Release@CHWShellExecute@@UAGKXZ @ 0x69B48600
 * Callers:
 *     _CHWShellExecute_CreateInstance@12 @ 0x69B48630 (_CHWShellExecute_CreateInstance@12.c)
 * Callees:
 *     ??_GCHWShellExecute@@AAEPAXI@Z @ 0x69B4841B (--_GCHWShellExecute@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CHWShellExecute::Release(CHWShellExecute *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CHWShellExecute::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
