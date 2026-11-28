/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1803C6218
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z @ 0x180157DD0 (--_ECRegTreeOptions@@O7EAAPEAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803C84D0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C7ADC (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  *(_QWORD *)this = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
  *((_QWORD *)this + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 5, 0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((char *)this + 48);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
