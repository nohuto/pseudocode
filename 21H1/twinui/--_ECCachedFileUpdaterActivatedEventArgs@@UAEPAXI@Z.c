/*
 * XREFs of ??_ECCachedFileUpdaterActivatedEventArgs@@UAEPAXI@Z @ 0x10308B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCachedFileUpdaterActivatedEventArgs@@UAE@XZ @ 0x1030840E (--1CCachedFileUpdaterActivatedEventArgs@@UAE@XZ.c)
 */

CCachedFileUpdaterActivatedEventArgs *__thiscall CCachedFileUpdaterActivatedEventArgs::`vector deleting destructor'(
        CCachedFileUpdaterActivatedEventArgs *this,
        char a2)
{
  CCachedFileUpdaterActivatedEventArgs::~CCachedFileUpdaterActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
