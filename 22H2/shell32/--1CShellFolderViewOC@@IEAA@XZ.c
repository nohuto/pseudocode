/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804EDB8C
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804EDA00 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804EDC34 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804EDAD0 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804F42AC (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     AtlThunk_FreeData @ 0x180549340 (AtlThunk_FreeData.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderViewOC *this)
{
  AtlThunkData_t *v2; // rcx
  struct IUnknown **v3; // rdi

  SafeRelease<IShellView>((__int64 *)this + 38);
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  v2 = (AtlThunkData_t *)*((_QWORD *)this + 27);
  if ( v2 )
    AtlThunk_FreeData(v2);
  ATL::CComControlBase::~CComControlBase((CShellFolderViewOC *)((char *)this + 64));
  v3 = (struct IUnknown **)((char *)this + 48);
  if ( *((int *)this + 14) >= 2 )
    v3 = (struct IUnknown **)*((_QWORD *)this + 6);
  while ( v3 < ATL::CComDynamicUnkArray::end((CShellFolderViewOC *)((char *)this + 48)) )
  {
    if ( *v3 )
      ((void (__fastcall *)(struct IUnknown *))(*v3)->lpVtbl->Release)(*v3);
    ++v3;
  }
  if ( *((int *)this + 14) > 1 )
    free(*((void **)this + 6));
}
