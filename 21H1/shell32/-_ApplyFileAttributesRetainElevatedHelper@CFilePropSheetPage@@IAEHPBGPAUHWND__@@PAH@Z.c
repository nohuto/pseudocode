/*
 * XREFs of ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z @ 0x69B4721E (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QAEHPAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90 (-FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1 (-CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     _ShowSuperHidden@0 @ 0x69A679B4 (_ShowSuperHidden@0.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 *     ?WarnUserAboutDecryptedParentFolder@@YGHPBGPAUHWND__@@@Z @ 0x69B75376 (-WarnUserAboutDecryptedParentFolder@@YGHPBGPAUHWND__@@@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AAEXXZ @ 0x69B7642A (-_HideMotw@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_IsBadAttributeFile@CFilePropSheetPage@@AAEHPBG@Z @ 0x69B80591 (-_IsBadAttributeFile@CFilePropSheetPage@@AAEHPBG@Z.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69B80D13 (-_ShowElevationDialog@CFilePropSheetPage@@AAEJPAUHWND__@@@Z.c)
 *     _FailedApplyAttribsErrorDlg@8 @ 0x69B81C5A (_FailedApplyAttribsErrorDlg@8.c)
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AAEJXZ @ 0x69C3FA9D (-_UpdateProgressBar@CFilePropSheetPage@@AAEJXZ.c)
 */

BOOL __thiscall CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
        CFilePropSheetPage *this,
        CFilePropSheetPage *a2,
        HWND a3,
        int *a4)
{
  unsigned int v4; // esi
  int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // ecx
  DWORD FileAttributesW; // ecx
  signed int LastError; // eax
  bool v13; // sf
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  ITEMIDLIST *v23; // eax
  int v24; // eax
  BOOL v25; // esi
  CFilePropSheetPage *v26; // ecx
  LPVOID *v27; // eax
  HRESULT InstanceAsAdmin; // eax
  int v29; // eax
  ITEMIDLIST *v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  bool v34; // cf
  const struct _GUID *v36; // [esp+74h] [ebp-40h]
  void **v37; // [esp+78h] [ebp-3Ch]
  BOOL v38; // [esp+88h] [ebp-2Ch]
  DWORD v39; // [esp+8Ch] [ebp-28h]
  BOOL v40; // [esp+8Ch] [ebp-28h]
  int v41; // [esp+94h] [ebp-20h]
  ITEMIDLIST *pv; // [esp+9Ch] [ebp-18h]
  int v43; // [esp+A0h] [ebp-14h]
  LPVOID ppv; // [esp+A4h] [ebp-10h] BYREF
  _DWORD v45[2]; // [esp+A8h] [ebp-Ch] BYREF

  v4 = 0;
  *a4 = 0;
  v6 = 0;
  v41 = 0;
  pv = 0;
  v38 = 0;
  ppv = 0;
  v43 = 0;
  if ( (*((_DWORD *)this + 318) || *(_DWORD *)(*((_DWORD *)this + 317) + 640))
    && CFilePropSheetPage::_IsBadAttributeFile(a2, (const unsigned __int16 *)a2) )
  {
    if ( *((_DWORD *)this + 9) )
    {
      v7 = *((_DWORD *)this + 19);
      v8 = *((_DWORD *)this + 20);
      if ( *((_QWORD *)this + 5) >= __PAIR64__(v7, v8) )
      {
        v9 = (*((_QWORD *)this + 5) - __PAIR64__(v7, v8)) >> 32;
        v4 = *((_DWORD *)this + 10) - v8;
      }
      else
      {
        v9 = 0;
      }
      *((_DWORD *)this + 10) = v4;
      *((_DWORD *)this + 11) = v9;
      *(_QWORD *)(*((_DWORD *)this + 317) + 648) -= __PAIR64__(v7, v8);
LABEL_106:
      CFilePropSheetPage::_UpdateProgressBar(this);
    }
    goto LABEL_107;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !ppv )
      {
        v10 = *((_DWORD *)this + 344);
        if ( v10 )
        {
          ppv = (LPVOID)*((_DWORD *)this + 344);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
          v43 = 1;
        }
        else
        {
          v6 = CoCreateInstance(
                 &CLSID_FilePropSheetPageHelper,
                 0,
                 1u,
                 &_GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                 &ppv);
          if ( v6 < 0 )
            goto LABEL_67;
        }
      }
      FileAttributesW = GetFileAttributesW((LPCWSTR)a2);
      v38 = 0;
      v39 = FileAttributesW;
      if ( FileAttributesW == -1 )
      {
        LastError = GetLastError();
        v6 = LastError;
        v13 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          v6 = -2147467259;
      }
      else
      {
        v14 = *((_DWORD *)this + 9);
        if ( v14 )
        {
          (*(void (__thiscall **)(_DWORD, int, int, CFilePropSheetPage *, int, _DWORD))(*(_DWORD *)v14 + 40))(
            *(_DWORD *)(*(_DWORD *)v14 + 40),
            v14,
            2,
            a2,
            1,
            0);
          FileAttributesW = v39;
        }
        v15 = FileAttributesW & 0x1A31A7;
        v40 = (FileAttributesW & 6) == 6;
        v16 = *((_DWORD *)this + 327);
        if ( *((_DWORD *)this + 320) == v16 || (FileAttributesW & 0x10) != 0 )
        {
          v17 = v41;
        }
        else
        {
          if ( v16 )
            v15 = FileAttributesW & 0x1A31A6 | 1;
          else
            v15 = FileAttributesW & 0x1A31A6;
          v17 = 1;
          v41 = 1;
        }
        v18 = *((_DWORD *)this + 328);
        if ( *((_DWORD *)this + 321) != v18 && (v15 & 4) == 0 )
        {
          if ( v18 )
            v15 |= 2u;
          else
            v15 &= ~2u;
          v17 = 1;
          v41 = 1;
        }
        v19 = *((_DWORD *)this + 329);
        if ( *((_DWORD *)this + 322) != v19 )
        {
          if ( v19 )
            v15 |= 0x20u;
          else
            v15 &= ~0x20u;
          v17 = 1;
          v41 = 1;
        }
        v20 = *((_DWORD *)this + 330);
        if ( *((_DWORD *)this + 323) != v20 )
        {
          if ( v20 )
            v15 &= ~0x2000u;
          else
            v15 |= 0x2000u;
          v17 = 1;
          v41 = 1;
        }
        if ( v17 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, int))(*(_DWORD *)ppv + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv + 12),
                 ppv,
                 a2,
                 v15);
          if ( v6 < 0 )
            goto LABEL_66;
          *a4 = 1;
        }
        v21 = *((_DWORD *)this + 331);
        if ( *((_DWORD *)this + 324) != v21 && !v21 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, _DWORD))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 a2,
                 0);
          if ( v6 < 0 )
            goto LABEL_66;
          *a4 = 1;
        }
        v22 = *((_DWORD *)this + 332);
        if ( *((_DWORD *)this + 325) != v22 && !v22 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, _DWORD, _DWORD, HWND))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 a2,
                 0,
                 *((_DWORD *)this + 338),
                 a3);
          if ( v6 == -2147024864 )
          {
            v23 = ILCreateFromPathW((PCWSTR)a2);
            pv = v23;
            if ( v23 )
              SHChangeNotifySuspendResume(1, v23, 1, 0);
            v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, _DWORD, _DWORD, HWND))(*(_DWORD *)ppv + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv + 20),
                   ppv,
                   a2,
                   0,
                   *((_DWORD *)this + 338),
                   a3);
          }
          if ( v6 < 0 )
          {
LABEL_66:
            v38 = v40;
            goto LABEL_67;
          }
          *a4 = 1;
        }
        v24 = *((_DWORD *)this + 331);
        if ( *((_DWORD *)this + 324) != v24 && v24 == 1 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, int))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 a2,
                 1);
          if ( v6 < 0 )
            goto LABEL_66;
          *a4 = 1;
        }
        if ( !*((_BYTE *)this + 1304) || *((_BYTE *)this + 1332) )
        {
          v25 = v40;
        }
        else
        {
          v25 = v40;
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 a2);
          v38 = v40;
          if ( v6 < 0 )
            goto LABEL_67;
          CFilePropSheetPage::_HideMotw(this);
          *a4 = 1;
        }
        v29 = *((_DWORD *)this + 332);
        v38 = v25;
        if ( *((_DWORD *)this + 325) != v29 )
        {
          v38 = v25;
          if ( v29 == 1 )
          {
            if ( !*((_DWORD *)this + 318)
              && !WarnUserAboutDecryptedParentFolder((int)a3, (WCHAR *)a2, (unsigned int)this) )
            {
              v6 = -2147467259;
              goto LABEL_107;
            }
            v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, int, _DWORD, HWND))(*(_DWORD *)ppv + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv + 20),
                   ppv,
                   a2,
                   1,
                   *((_DWORD *)this + 338),
                   a3);
            if ( v6 == -2147024864 )
            {
              v30 = ILCreateFromPathW((PCWSTR)a2);
              pv = v30;
              if ( v30 )
                SHChangeNotifySuspendResume(1, v30, 1, 0);
              v6 = (*(int (__thiscall **)(_DWORD, LPVOID, CFilePropSheetPage *, int, _DWORD, HWND))(*(_DWORD *)ppv + 20))(
                     *(_DWORD *)(*(_DWORD *)ppv + 20),
                     ppv,
                     a2,
                     1,
                     *((_DWORD *)this + 338),
                     a3);
            }
            v38 = v40;
            if ( v6 >= 0 )
            {
              v38 = v40;
              *a4 = 1;
            }
          }
        }
      }
LABEL_67:
      if ( pv )
      {
        SHChangeNotifySuspendResume(0, pv, 1, 0);
        CoTaskMemFree(pv);
        pv = 0;
      }
      if ( *((_DWORD *)this + 338) || !a3 )
        v6 = 0;
      if ( v6 == -2147023661 || v6 == -2147023673 )
        goto LABEL_107;
      if ( v6 != -2147024891 )
      {
        if ( v6 >= 0 )
          goto LABEL_104;
        break;
      }
      if ( v43 )
        break;
      v6 = 0;
      SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
      v27 = (LPVOID *)((char *)this + 1376);
      if ( *((_DWORD *)this + 344) )
        goto LABEL_81;
      v6 = CFilePropSheetPage::_ShowElevationDialog(v26, a3);
      if ( v6 )
        goto LABEL_107;
      InstanceAsAdmin = CoCreateInstanceAsAdmin(
                          &CLSID_FilePropSheetPageHelper,
                          (va_list)a3,
                          &_GUID_4169a239_f6cb_4924_99a4_cfada3608308,
                          (struct _GUID *)this + 86,
                          v36,
                          v37);
      v6 = InstanceAsAdmin;
      if ( InstanceAsAdmin == -2147023673 )
        goto LABEL_107;
      if ( InstanceAsAdmin < 0 )
        break;
      v27 = (LPVOID *)((char *)this + 1376);
LABEL_81:
      ppv = *v27;
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 4))(*(_DWORD *)(*(_DWORD *)ppv + 4), ppv);
      v43 = 1;
    }
    if ( v38 && !ShowSuperHidden() && !PathIsRootW((LPCWSTR)a2) )
      goto LABEL_103;
    v45[0] = a2;
    v45[1] = v6;
    v31 = FailedApplyAttribsErrorDlg(a3, v45) - 4;
    if ( v31 )
      break;
    v6 = 0;
  }
  v32 = v31 - 1;
  if ( v32 )
  {
    if ( v32 != 5 )
      goto LABEL_104;
    *((_DWORD *)this + 338) = 1;
  }
LABEL_103:
  v6 = 0;
LABEL_104:
  if ( *((_DWORD *)this + 9) )
  {
    v33 = *((_DWORD *)this + 20);
    v34 = __CFADD__(v33, *((_DWORD *)this + 10));
    *((_DWORD *)this + 10) += v33;
    *((_DWORD *)this + 11) += *((_DWORD *)this + 19) + v34;
    goto LABEL_106;
  }
LABEL_107:
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
  return v6 >= 0;
}
