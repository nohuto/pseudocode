/*
 * XREFs of ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18042FD14
 * Callers:
 *     ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x18042FF90 (--_GCPreviewTitleAreaInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPreviewTitleAreaInner::~CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 136) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 39) + 32LL))(*((_QWORD *)this + 39), 0LL);
    v3 = *((_QWORD *)this + 39);
    *((_QWORD *)this + 39) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 33);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  SafeRelease<IShellItemArray>((__int64 *)this + 38);
  SafeRelease<IShellItemArray>((__int64 *)this + 35);
  if ( *((_BYTE *)this + 249) )
  {
    v4 = *((_QWORD *)this + 30);
    if ( v4 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
        v4,
        L"PreviewTitleAreaWorkItem",
        0LL,
        1LL);
  }
  SafeRelease<IShellView>((__int64 *)this + 30);
  CElementWithSite::~CElementWithSite(this);
}
