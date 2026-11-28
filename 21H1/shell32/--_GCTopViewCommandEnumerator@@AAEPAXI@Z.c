/*
 * XREFs of ??_GCTopViewCommandEnumerator@@AAEPAXI@Z @ 0x69AE0F85
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UAGKXZ @ 0x69AE2150 (-Release@CTopViewCommandEnumerator@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x698B57AD (--$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ @ 0x69AE17C3 (-Destroy@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ.c)
 */

CFolderTypeDescription **__thiscall CTopViewCommandEnumerator::`scalar deleting destructor'(
        CFolderTypeDescription **this,
        unsigned int a2)
{
  *this = (CFolderTypeDescription *)&CTopViewCommandEnumerator::`vftable';
  SafeRelease<IFolderTypeDescription>(this + 12);
  if ( this[14] )
    CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Destroy();
  operator delete(this);
  return this;
}
