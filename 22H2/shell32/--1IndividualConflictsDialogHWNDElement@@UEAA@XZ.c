/*
 * XREFs of ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180488610
 * Callers:
 *     ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z @ 0x180488E00 (--_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x180488494 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18052FCE8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  `eh vector destructor iterator'((char *)this + 576, 56LL, 2LL, (void (*)(void *))CMappingData::~CMappingData);
  `eh vector destructor iterator'(
    (char *)this + 528,
    24LL,
    2LL,
    (void (*)(void *))CMappingDecorator::~CMappingDecorator);
  CValuePtr::Release((DirectUI::Value **)this + 64);
  CoTaskMemFree(*((LPVOID *)this + 62));
  CoTaskMemFree(*((LPVOID *)this + 61));
  CoTaskMemFree(*((LPVOID *)this + 59));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 58);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 57);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 56);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 55);
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>((CSafeElementProxy **)this);
  if ( *((int *)this + 68) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    *((_DWORD *)this + 68) = -2147024875;
  }
}
