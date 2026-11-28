/*
 * XREFs of ??_GCMergedFldrContextMenu@@AEAAPEAXI@Z @ 0x18038067C
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ @ 0x180383880 (-Release@CMergedFldrContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CMergedFldrContextMenu *__fastcall CMergedFldrContextMenu::`scalar deleting destructor'(CMergedFldrContextMenu *this)
{
  *(_QWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
