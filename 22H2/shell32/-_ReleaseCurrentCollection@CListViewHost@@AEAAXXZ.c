/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800330E0
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180031790 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800357E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 936);
  v3 = *((_QWORD *)this + 117);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 236));
    *((_DWORD *)this + 236) = 0;
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 140);
}
