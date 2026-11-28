/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6A0C
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803A79E0 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x18003FA94 (SetWindowSubclass.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E7F88 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180398D80 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180399374 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803A6428 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1803A6EF4 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ShowMountedVolumeProperties @ 0x1803A8784 (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804A0EF4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(HWND *this, HWND hDlg, int a3, int a4, __int64 a5)
{
  __int16 v5; // ebp^2
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  const struct _GUID *v11; // r8
  unsigned __int16 *v12; // rcx
  void **v13; // r15
  const WCHAR *v14; // r14
  const WCHAR *v15; // rax
  HWND v16; // rax
  int v17; // ecx
  HWND v19; // rcx
  int v20; // ebp
  UINT v21; // eax
  UINT v22; // eax
  HWND v23; // rcx
  HWND v24; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v5 = HIWORD(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      this[2] = hDlg;
      *(_QWORD *)this[161] = hDlg;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitSingleFilePrsht((CFilePropSheetPage *)this);
      v16 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v16, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 352) = 1;
      return 1LL;
    }
    v11 = (const struct _GUID *)(unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 > 0x3315u )
      {
        switch ( (_WORD)a4 )
        {
          case 0x3362:
            if ( !SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
                    this[2],
                    (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                    (LPARAM)this) )
              return 1LL;
            break;
          case 0x3363:
            v13 = (void **)(this + 175);
            v14 = &pszStart;
            if ( !*((_DWORD *)this + 3) )
              goto LABEL_73;
            v15 = &pszStart;
            if ( *v13 )
              v15 = (const WCHAR *)*v13;
            if ( *v15 )
            {
              if ( *v13 )
                v14 = (const WCHAR *)*v13;
            }
            else
            {
LABEL_73:
              if ( this[3] )
                v14 = (const WCHAR *)this[3];
            }
            pUnk = 0LL;
            if ( (int)SHExtCoCreateLocalServerFromRegKey(
                        (const unsigned __int16 *)this,
                        (const unsigned __int16 *)0x3315,
                        v11,
                        (void **)&pUnk) >= 0 )
            {
              CoAllowSetForegroundWindow(pUnk, 0LL);
              if ( ((int (__fastcall *)(IUnknown *, HWND, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                     pUnk,
                     this[171],
                     v14,
                     4LL) >= 0 )
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                  v13,
                  0LL);
                CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pUnk);
            break;
          case 0x3364:
            if ( HIWORD(a4) == 768 && !*((_DWORD *)this + 321) && *((_DWORD *)this + 352) )
            {
              *((_DWORD *)this + 321) = 1;
              SendMessageW(this[171], 0x47Au, 0LL, 0LL);
            }
            break;
          case 0x3373:
            break;
          case 0x3859:
            v12 = (unsigned __int16 *)&pszStart;
            if ( this[3] )
              v12 = (unsigned __int16 *)this[3];
            ShowMountedVolumeProperties(v12, this[2]);
            break;
          default:
            return 1LL;
        }
      }
      if ( !v5 )
        SendMessageW(this[171], 0x468u, (WPARAM)this[2], 0LL);
    }
    return 1LL;
  }
  v17 = *(_DWORD *)(a5 + 16);
  if ( v17 == -213 )
  {
    v24 = GetDlgItem(this[2], 13075);
    SetWindowLongPtrW(this[2], 0, (LONG_PTR)v24);
    return 1LL;
  }
  if ( v17 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
      CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 1);
    return 1LL;
  }
  if ( v17 != -202 )
  {
    if ( v17 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  v19 = this[171];
  if ( v19 )
    EnableWindow(v19, 0);
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v21 = IsDlgButtonChecked(this[2], 13075);
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
            *((_DWORD *)this + 333) = 2;
        }
        else
        {
          *((_DWORD *)this + 333) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 333) = 0;
      }
      *((_DWORD *)this + 334) = IsDlgButtonChecked(this[2], 13076) == 1;
      if ( !*((_BYTE *)this + 42) )
        *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077) == 1;
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(this[2], 13171) != 1;
    }
    v20 = CFilePropSheetPage::_RunWorker(
            (CFilePropSheetPage *)this,
            (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(this[2], 0, 2LL);
    v20 = 1;
  }
  v23 = this[171];
  if ( v23 )
    EnableWindow(v23, 1);
  return v20;
}
