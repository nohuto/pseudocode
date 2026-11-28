/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180452360
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800D2518 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdi
  int FocusedGroup; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF
  struct IListControlHost *v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 1;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v5 + 1032) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 912) + 416LL))(*(_QWORD *)(v5 + 912), 5LL);
  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, (struct IItem **)&punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 114) + 432LL))(*((_QWORD *)this + 114), &v9) >= 0 )
  {
    v11 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v11) >= 0
      && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v11 + 96LL))(v11, punk, v9) >= 0 )
    {
      v4 = 0;
      v6 = *((_QWORD *)this + 112);
      FocusedGroup = CListViewHost::_GetFocusedGroup(this);
      IUnknown_Set((IUnknown **)(v6 + 48), punk);
      *(_DWORD *)(v6 + 56) = FocusedGroup;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return v4;
}
