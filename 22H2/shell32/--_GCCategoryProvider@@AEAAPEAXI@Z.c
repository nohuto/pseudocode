/*
 * XREFs of ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x18025F4FC
 * Callers:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x180263730 (-Release@CCategoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CCategoryProvider *__fastcall CCategoryProvider::`scalar deleting destructor'(CCategoryProvider *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    g_pfn_DSA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)lambda_91be8eede47307d3a23696fb9adad970_::_lambda_invoker_cdecl_,
      0LL);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
