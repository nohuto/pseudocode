/*
 * XREFs of ?Release@CFontPropertyStg@@UAGKXZ @ 0x69BBC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFontPropertyStg@@AAEPAXI@Z @ 0x69BBB989 (--_GCFontPropertyStg@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFontPropertyStg::Release(CFontPropertyStg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFontPropertyStg::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
