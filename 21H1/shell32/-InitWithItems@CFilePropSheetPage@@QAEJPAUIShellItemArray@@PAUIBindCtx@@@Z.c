/*
 * XREFs of ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     _DataObj_CopyHIDA@8 @ 0x69CB2D86 (_DataObj_CopyHIDA@8.c)
 */

int __thiscall CFilePropSheetPage::InitWithItems(
        CFilePropSheetPage *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ecx
  int v5; // eax
  int inited; // esi
  int v8[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = 0;
  v8[0] = 0;
  v8[4] = 0;
  if ( a2 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
           a2->lpVtbl->BindToHandler,
           a2,
           a3,
           &BHID_DataObject,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           v8);
    v4 = v8[0];
    inited = v5;
  }
  else
  {
    inited = -2147024809;
  }
  if ( inited >= 0 )
  {
    inited = DataObj_CopyHIDA(v4, *((_DWORD *)this + 317) + 628);
    if ( inited >= 0 )
    {
      inited = CFilePropSheetPage::InitCommonPrsht(this);
      if ( inited >= 0 )
      {
        if ( *(_DWORD *)(*((_DWORD *)this + 317) + 640) )
          CFilePropSheetPage::_InitMultiplePrsht(this);
        else
          CFilePropSheetPage::_InitSingleFilePrsht(this);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v8);
  return inited;
}
