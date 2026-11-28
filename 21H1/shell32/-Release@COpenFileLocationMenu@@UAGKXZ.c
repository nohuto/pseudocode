/*
 * XREFs of ?Release@COpenFileLocationMenu@@UAGKXZ @ 0x69B32160
 * Callers:
 *     ?Release@COpenFileLocationMenu@@W7AGKXZ @ 0x699AD8F0 (-Release@COpenFileLocationMenu@@W7AGKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WM@AGKXZ @ 0x699AD900 (-Release@COpenFileLocationMenu@@WM@AGKXZ.c)
 *     _COpenFileLocationMenu_CreateInstance@12 @ 0x69B32940 (_COpenFileLocationMenu_CreateInstance@12.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EAEPAXI@Z @ 0x69B31AC0 (--_GCOpenFileLocationMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
