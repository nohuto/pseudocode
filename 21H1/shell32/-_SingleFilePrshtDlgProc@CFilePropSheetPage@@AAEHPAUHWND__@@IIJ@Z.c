/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z @ 0x69B819F0 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A26EAD (-SHExtCoCreateLocalServerFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AAEHH@Z @ 0x69B75E8C (-_ApplyRename@CFilePropSheetPage@@AAEHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ @ 0x69B7633A (-_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951 (-_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ @ 0x69B811CA (-_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ.c)
 *     _ShowMountedVolumeProperties@8 @ 0x69B823F7 (_ShowMountedVolumeProperties@8.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        HWND *this,
        HWND hDlg,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int16 v6; // esi^2
  unsigned __int16 *v7; // ecx
  HWND v8; // esi
  const WCHAR *v9; // eax
  HWND v10; // ecx
  _DWORD *v11; // eax
  int v12; // eax
  HWND v14; // eax
  int v15; // ebx
  UINT v16; // eax
  UINT v17; // eax
  HWND v18; // eax
  HWND DlgItem; // eax
  HWND v20; // [esp-10h] [ebp-38h]
  HWND v21; // [esp-Ch] [ebp-34h]
  __int128 v22; // [esp+0h] [ebp-28h]
  const WCHAR *v23; // [esp+10h] [ebp-18h]
  IUnknown *pUnk[4]; // [esp+14h] [ebp-14h] BYREF
  int v25; // [esp+24h] [ebp-4h]

  if ( a3 == 2 )
  {
    GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(0, (SUBCLASSPROC)v22, *(UINT_PTR *)((char *)&v22 + 4));
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    return 1;
  }
  if ( a3 != 78 )
  {
    if ( a3 == 272 )
    {
      v11 = this[317];
      this[4] = hDlg;
      *v11 = hDlg;
      this[335] = GetParent(this[4]);
      CFilePropSheetPage::_InitSingleFilePrsht((CFilePropSheetPage *)this);
      GetDlgItem(hDlg, 13156);
      SetWindowSubclass(0, (SUBCLASSPROC)this, v22, *((DWORD_PTR *)&v22 + 1));
      this[340] = (HWND)1;
      return 1;
    }
    if ( a3 != 273 )
    {
      if ( a3 == 275 )
      {
        if ( !this[2] )
          CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        return 1;
      }
      return 0;
    }
    v6 = HIWORD(a4);
    if ( (unsigned __int16)a4 >= 0x3313u )
    {
      if ( (unsigned __int16)a4 > 0x3315u )
      {
        switch ( (_WORD)a4 )
        {
          case 0x3362:
            if ( !SHFusionDialogBoxParam(
                    g_hinst,
                    (this[319] != 0) + 1054,
                    this[4],
                    CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                    this) )
              return 1;
            break;
          case 0x3363:
            if ( !this[3] )
              goto LABEL_26;
            v8 = this[339];
            v9 = (const WCHAR *)v8;
            v23 = (const WCHAR *)v8;
            if ( !v8 )
              v9 = &pszSubIdList;
            if ( !*v9 )
            {
LABEL_26:
              v8 = this[5];
              v23 = (const WCHAR *)v8;
            }
            if ( !v8 )
              v23 = &pszSubIdList;
            pUnk[0] = 0;
            v25 = 0;
            if ( SHExtCoCreateLocalServerFromRegKey(
                   &pszSubIdList,
                   (LPVOID *)pUnk,
                   (const struct _GUID *)v22,
                   (void **)DWORD1(v22)) >= 0 )
            {
              CoAllowSetForegroundWindow(pUnk[0], 0);
              if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HWND, const WCHAR *, int))pUnk[0]->__vftable[1].QueryInterface)(
                     pUnk[0]->__vftable[1].QueryInterface,
                     pUnk[0],
                     this[335],
                     v23,
                     4) >= 0 )
              {
                v10 = this[339];
                if ( v10 )
                  wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v10);
                this[339] = 0;
                CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
              }
            }
            v25 = -1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pUnk);
            v6 = HIWORD(a4);
            break;
          case 0x3364:
            if ( HIWORD(a4) == 768 && !this[316] && this[340] )
            {
              v20 = this[335];
              this[316] = (HWND)1;
              SendMessageW(v20, 0x47Au, 0LL, v22);
            }
            break;
          case 0x3373:
            break;
          case 0x3859:
            v7 = (unsigned __int16 *)this[5];
            if ( !v7 )
              v7 = (unsigned __int16 *)&pszSubIdList;
            ShowMountedVolumeProperties(v7, this[4]);
            break;
          default:
            return 1;
        }
      }
      if ( !v6 )
        SendMessageW(this[335], 0x468u, (unsigned int)this[4], v22);
    }
    return 1;
  }
  v12 = *(_DWORD *)(a5 + 8);
  if ( v12 == -213 )
  {
    DlgItem = GetDlgItem(this[4], 13075);
    SetWindowLongW(this[4], 0, (LONG)DlgItem);
    return 1;
  }
  if ( v12 == -211 )
  {
    if ( this[316] && this[342] )
      CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, (int)this, 1);
    return 1;
  }
  if ( v12 != -202 )
  {
    if ( v12 == -200 )
    {
      if ( this[3] )
        CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
      return 1;
    }
    return 0;
  }
  v14 = this[335];
  if ( v14 )
    EnableWindow(v14, 0);
  this[342] = (HWND)1;
  if ( !this[316] || CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, (int)this, 0) )
  {
    if ( !this[291] )
    {
      v16 = IsDlgButtonChecked(this[4], 13075);
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
            this[327] = (HWND)2;
        }
        else
        {
          this[327] = (HWND)1;
        }
      }
      else
      {
        this[327] = 0;
      }
      this[328] = (HWND)(IsDlgButtonChecked(this[4], 13076) == 1);
      if ( !*((_BYTE *)this + 30) )
        this[329] = (HWND)(IsDlgButtonChecked(this[4], 13077) == 1);
      *((_BYTE *)this + 1332) = IsDlgButtonChecked(this[4], 13171) != 1;
    }
    v15 = CFilePropSheetPage::_RunWorker(
            (CFilePropSheetPage *)this,
            (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    v21 = this[4];
    this[342] = 0;
    SetWindowLongW(v21, 0, 2);
    v15 = 1;
  }
  v18 = this[335];
  if ( v18 )
    EnableWindow(v18, 1);
  return v15;
}
