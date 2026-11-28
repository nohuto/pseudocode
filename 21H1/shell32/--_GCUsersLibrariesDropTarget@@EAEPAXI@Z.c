/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EAEPAXI@Z @ 0x69AEED55
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G3AEPAXI@Z @ 0x699AC4C0 (--_ECUsersLibrariesDropTarget@@G3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MAE@XZ @ 0x69C257A9 (--1CIDLDropTarget@@MAE@XZ.c)
 */

CUsersLibrariesDropTarget *__thiscall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  *(_DWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IFolderFilter>((int *)this + 12);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
