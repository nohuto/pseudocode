/*
 * XREFs of ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x180017A84
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180017970 (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::CStatusBarPropertyStore(
        CStatusBarPropertyStore *this,
        struct IShellItem2 *a2,
        struct IShellItemArray *a3,
        int a4,
        struct IShellItemArray *a5,
        unsigned int a6,
        const struct _tagpropertykey *a7)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CStatusBarPropertyStore::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItem2 *))a2->lpVtbl->AddRef)(a2);
  *((_QWORD *)this + 3) = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 32, a3);
  *((_DWORD *)this + 10) = a4;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 48, a5);
  *((_DWORD *)this + 14) = a6;
  *((struct _tagpropertykey *)this + 3) = *a7;
  return this;
}
