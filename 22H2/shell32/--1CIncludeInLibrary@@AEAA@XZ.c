/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ @ 0x180512130
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x180512CB0 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IShellView>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    v3 = 0;
    if ( *((int *)this + 22) > 0 )
    {
      do
        SafeRelease<IShellView>((__int64 *)(*((_QWORD *)this + 12) + 8LL * v3++));
      while ( v3 < *((_DWORD *)this + 22) );
      v2 = (void *)*((_QWORD *)this + 12);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, 1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  }
}
