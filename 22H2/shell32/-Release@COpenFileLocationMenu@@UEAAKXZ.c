/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x180345E10
 * Callers:
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x180156990 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x1801569A0 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 *     COpenFileLocationMenu_CreateInstance @ 0x180346880 (COpenFileLocationMenu_CreateInstance.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x1803455E0 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
