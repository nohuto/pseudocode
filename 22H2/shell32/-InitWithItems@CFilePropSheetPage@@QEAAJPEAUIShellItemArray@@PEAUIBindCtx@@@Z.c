/*
 * XREFs of ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180397674
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803204E0 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18038BC98 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180399588 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     DataObj_CopyHIDA @ 0x180530354 (DataObj_CopyHIDA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::InitWithItems(
        CFilePropSheetPage *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx
  int inited; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    inited = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               a3,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v7);
    v4 = v7;
  }
  else
  {
    inited = -2147024809;
  }
  if ( inited >= 0 )
  {
    inited = DataObj_CopyHIDA(v4, *((_QWORD *)this + 161) + 640LL);
    if ( inited >= 0 )
    {
      inited = CFilePropSheetPage::InitCommonPrsht(this);
      if ( inited >= 0 )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
          CFilePropSheetPage::_InitMultiplePrsht(this);
        else
          CFilePropSheetPage::_InitSingleFilePrsht(this);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)inited;
}
