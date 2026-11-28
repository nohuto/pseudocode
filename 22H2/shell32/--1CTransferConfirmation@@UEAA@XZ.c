/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ @ 0x180409EDC
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x18040A260 (--_GCTransferConfirmation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010F934 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18040DDD8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 49);
  CTransferConfirmation::_FreeDialogSettings(this);
  v2 = (void *)*((_QWORD *)this + 52);
  if ( v2 )
    CoTaskMemFree(v2);
  `eh vector destructor iterator'(
    (char *)this + 288,
    48LL,
    2LL,
    (void (*)(void *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  LocalFree(*((HLOCAL *)this + 27));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}
