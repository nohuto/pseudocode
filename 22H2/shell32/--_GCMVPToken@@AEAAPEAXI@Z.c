/*
 * XREFs of ??_GCMVPToken@@AEAAPEAXI@Z @ 0x18034EE1C
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x180351330 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18034F724 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CMVPToken *__fastcall CMVPToken::`scalar deleting destructor'(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 24));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
