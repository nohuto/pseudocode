/*
 * XREFs of ??_GCWindowPropStore@@AAEPAXI@Z @ 0x69971399
 * Callers:
 *     _CWindowPropStore_CreateInstance@12 @ 0x6991E8F0 (_CWindowPropStore_CreateInstance@12.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CWindowPropStore *__thiscall CWindowPropStore::`scalar deleting destructor'(CWindowPropStore *this, unsigned int a2)
{
  *(_DWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  CDSA_Base<_GUID>::Destroy((HDSA *)this + 6);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 5);
  operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
