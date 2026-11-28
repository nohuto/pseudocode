/*
 * XREFs of ??_GCResultsMenuWrap@@EEAAPEAXI@Z @ 0x1803E33F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x1803E3060 (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CResultsMenuWrap *__fastcall CResultsMenuWrap::`scalar deleting destructor'(CResultsMenuWrap *this, char a2)
{
  *(_QWORD *)this = &CResultsMenuWrap::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 16LL))(*((_QWORD *)this + 17));
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
