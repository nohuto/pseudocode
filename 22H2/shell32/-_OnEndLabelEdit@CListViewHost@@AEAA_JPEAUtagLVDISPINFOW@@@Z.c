/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804529B8
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _lambda_8903f14651e0f78cebc07596de8df67c_::operator() @ 0x180132A08 (_lambda_8903f14651e0f78cebc07596de8df67c_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  bool v6; // dl
  int v7; // eax
  CListViewHost *v9; // [rsp+30h] [rbp-50h] BYREF
  int v10[2]; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch]
  unsigned int v12[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v13; // [rsp+50h] [rbp-30h]
  const char *v14; // [rsp+58h] [rbp-28h]
  __int16 v15; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v16; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v17; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v17 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v17) >= 0 )
  {
    v5 = *((_QWORD *)this + 112);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    v16 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v16) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v16 + 224LL))(v16);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v16 + 104LL))(
             v16,
             v17,
             a2->item.pszText,
             0LL) < 0 )
      {
        v4 = 0;
        LODWORD(v9) = a2->item.iItem;
        HIDWORD(v9) = a2->item.iGroup;
        (*(void (__fastcall **)(_QWORD, CListViewHost *, LPWSTR, _QWORD))(**((_QWORD **)this + 114) + 440LL))(
          *((_QWORD *)this + 114),
          v9,
          a2->item.pszText,
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*((HWND *)this + 108));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          v9 = this;
          *(_QWORD *)v12 = retaddr;
          v13 = "shell\\shell32\\listviewhost.cpp";
          v14 = "EndLabelEdit";
          v15 = 2617;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v6);
          v7 = lambda_8903f14651e0f78cebc07596de8df67c_::operator()(&v9);
          if ( v7 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v7,
              (__int64)v10,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v12);
          if ( *(_QWORD *)v10 )
            *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return v4;
}
