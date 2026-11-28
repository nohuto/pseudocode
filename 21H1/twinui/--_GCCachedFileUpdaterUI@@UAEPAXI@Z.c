/*
 * XREFs of ??_GCCachedFileUpdaterUI@@UAEPAXI@Z @ 0x10308BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterUI@@UAE@XZ @ 0x10308444 (--1CCachedFileUpdaterUI@@UAE@XZ.c)
 */

CCachedFileUpdaterUI *__thiscall CCachedFileUpdaterUI::`scalar deleting destructor'(
        CCachedFileUpdaterUI *this,
        char a2)
{
  CCachedFileUpdaterUI::~CCachedFileUpdaterUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
