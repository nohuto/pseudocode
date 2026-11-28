/*
 * XREFs of ??1CFSTransfer@@EEAA@XZ @ 0x18046150C
 * Callers:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x180461A10 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x180467C60 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     SHFlushPrivateProfile @ 0x18046C938 (SHFlushPrivateProfile.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  void *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rcx

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (const WCHAR *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*((LPCWSTR *)this + 35), FileAttributesW | 1);
    CoTaskMemFree(*((LPVOID *)this + 35));
  }
  if ( *((_QWORD *)this + 36) )
  {
    SHFlushPrivateProfile();
    CoTaskMemFree(*((LPVOID *)this + 36));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 104);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  v4 = *((_QWORD *)this + 106);
  *((_QWORD *)this + 106) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 25));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24));
  v5 = (void *)*((_QWORD *)this + 31);
  if ( v5 )
    CoTaskMemFree(v5);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)this + 20);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)this + 19);
  v6 = (char *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  v7 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  v8 = *((_QWORD *)this + 10);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 9);
}
