/*
 * XREFs of ?Release@CFindExtensionsMenu@@UAGKXZ @ 0x69AD6E50
 * Callers:
 *     _SHFind_InitMenuPopup@16 @ 0x69AD7140 (_SHFind_InitMenuPopup@16.c)
 * Callees:
 *     ??_GCFindExtensionsMenu@@AAEPAXI@Z @ 0x69AD6CBD (--_GCFindExtensionsMenu@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CFindExtensionsMenu::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
