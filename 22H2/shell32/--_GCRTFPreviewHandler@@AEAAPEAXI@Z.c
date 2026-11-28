/*
 * XREFs of ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x18033B90C
 * Callers:
 *     ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18033BD90 (-Release@CRTFPreviewHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x18033C5BC (-_Unload@CRTFPreviewHandler@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
CRTFPreviewHandler *__fastcall CRTFPreviewHandler::`scalar deleting destructor'(CRTFPreviewHandler *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  *((_QWORD *)this + 1) = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 3) = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  CRTFPreviewHandler::_Unload(this);
  v2 = (HMODULE)*((_QWORD *)this + 14);
  if ( v2 )
    FreeLibrary(v2);
  SafeRelease<IShellView>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
