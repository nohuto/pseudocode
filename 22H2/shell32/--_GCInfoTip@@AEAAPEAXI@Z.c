/*
 * XREFs of ??_GCInfoTip@@AEAAPEAXI@Z @ 0x180266344
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x180266AF0 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CInfoTip *__fastcall CInfoTip::`scalar deleting destructor'(CInfoTip *this)
{
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x8E0);
  return this;
}
