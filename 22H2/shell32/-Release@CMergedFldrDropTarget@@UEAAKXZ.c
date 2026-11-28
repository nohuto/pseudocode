/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803838B0
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x180157650 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180380E1C (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
