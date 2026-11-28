/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ @ 0x69C08C44 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AAEHXZ.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z @ 0x69C0A1FE (-_GetDestNames@CFSDropTargetHelper@@AAEJPBGPAPAG@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 *     ?_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z @ 0x69C0B27D (-_RootSpecialCasePath@@YGPBGPBGPAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CGXPBG@Z @ 0x69C0B633 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CGXPBG@Z.c)
 */

void __thiscall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hMem)
{
  const WCHAR *v3; // eax
  bool v4; // zf
  UINT v5; // ecx
  HRESULT DestNames; // eax
  unsigned __int16 *v7; // edi
  UINT v8; // eax
  FILEOP_FLAGS fFlags; // si
  int v10; // ecx
  int v11; // eax
  const unsigned __int16 *v12; // [esp-8h] [ebp-4D0h]
  size_t v13; // [esp-4h] [ebp-4CCh]
  size_t v14; // [esp-4h] [ebp-4CCh]
  unsigned int v15; // [esp-4h] [ebp-4CCh]
  size_t v16; // [esp-4h] [ebp-4CCh]
  unsigned int v17; // [esp+0h] [ebp-4C8h]
  unsigned __int16 *v18; // [esp+0h] [ebp-4C8h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-4C8h]
  unsigned int *v20; // [esp+4h] [ebp-4C4h]
  unsigned int v21; // [esp+4h] [ebp-4C4h]
  unsigned int v22; // [esp+4h] [ebp-4C4h]
  LPVOID pv; // [esp+10h] [ebp-4B8h] BYREF
  HDROP v24; // [esp+14h] [ebp-4B4h]
  int v25[4]; // [esp+18h] [ebp-4B0h] BYREF
  LPVOID v26; // [esp+28h] [ebp-4A0h]
  int v27; // [esp+2Ch] [ebp-49Ch]
  struct _SHFILEOPSTRUCTW v28; // [esp+30h] [ebp-498h] BYREF
  _DWORD v29[21]; // [esp+50h] [ebp-478h] BYREF
  const WCHAR *v30; // [esp+A4h] [ebp-424h] BYREF
  WCHAR pszBuf[526]; // [esp+A8h] [ebp-420h] BYREF

  v25[0] = 24;
  memset(&v25[1], 0, 12);
  v24 = hMem;
  v26 = 0;
  v27 = 0;
  if ( DragQueryInfo((int)this, hMem, v25) )
  {
    LODWORD(v13) = 522;
    memset(pszBuf, 0, v13);
    SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, *(const ITEMIDLIST **)this, pszBuf, 0x104u, 0, v17, v20);
    if ( *((_DWORD *)this + 2) != 1 )
    {
      if ( *((_DWORD *)this + 2) != 2 )
      {
LABEL_33:
        CoTaskMemFree(v26);
        return;
      }
      if ( *((_DWORD *)this + 5) && *((_DWORD *)this + 14) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0, 0, 0, 0, 0, hMem);
        goto LABEL_33;
      }
    }
    LODWORD(v14) = 520;
    memset(&pszBuf[264], 0, v14);
    v3 = _RootSpecialCasePath(v12, pszBuf, v15, v18, v21);
    v28.hwnd = (HWND)*((_DWORD *)this + 1);
    v4 = *((_DWORD *)this + 2) == 1;
    v28.pFrom = v3;
    v30 = v3;
    v5 = v4 + 1;
    v28.pTo = pszBuf;
    v28.fFlags = 608;
    v4 = *((_DWORD *)this + 5) == 0;
    v28.wFunc = v5;
    memset(&v28.fAnyOperationsAborted, 0, 12);
    if ( !v4 || *((_DWORD *)this + 2) == 1 && CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      v28.fFlags |= 8u;
    DestNames = CFSDropTargetHelper::_GetDestNames(this, pszBuf, (unsigned __int16 **)&pv);
    if ( DestNames < 0 )
    {
      if ( DestNames == -2147024773 )
      {
        LODWORD(v16) = 76;
        memset(v29, 0, v16);
        v29[0] = 76;
        v29[2] = (*((_DWORD *)this + 2) != 2) + 1;
        v11 = *((_DWORD *)this + 1);
        v29[4] = STCONFIRM_DEST_PATH_TOO_LONG[0];
        memset(&v29[5], 0, 12);
        v29[16] = v11;
        v29[10] = 1;
        STORAGE_SHConfirmOperation(v29, &v30, 0);
      }
    }
    else
    {
      v7 = (unsigned __int16 *)pv;
      if ( pv )
      {
        v28.pTo = (PCZZWSTR)pv;
        v28.fFlags = v28.fFlags & 0xFFBE | 1;
      }
      LOWORD(v8) = dword_69D47C00;
      if ( !dword_69D47C00 )
      {
        v8 = RegisterClipboardFormatW(L"FileOpFlags");
        dword_69D47C00 = v8;
      }
      fFlags = v28.fFlags;
      if ( DataObj_GetBlob(v8, *((CIDLDataObj **)this + 13), (struct IDataObject *)&pv, 4u, (void *)HIDWORD(v16), v22) >= 0 )
        fFlags = (unsigned __int16)pv;
      v28.fFlags = fFlags;
      if ( !STORAGE_SHFileOperation(&v28) && !v28.fAnyOperationsAborted )
      {
        if ( *((_DWORD *)this + 3) )
        {
          v10 = *((_DWORD *)this + 14);
          if ( v10 )
            (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 156))(
              *(_DWORD *)(*(_DWORD *)v10 + 156),
              v10,
              0);
        }
        SHChangeNotify(0, 0x1000u, 0, 0);
        if ( *((_DWORD *)this + 3) && *((_DWORD *)this + 14) )
        {
          CFSDropTargetHelper::_MoveSelectIcons(this, 0, 0, 0, v28.hNameMappings, v7, v24);
          (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 14) + 156))(
            *(_DWORD *)(**((_DWORD **)this + 14) + 156),
            *((_DWORD *)this + 14),
            1);
        }
      }
      if ( v28.hNameMappings )
        STORAGE_SHFreeNameMappings(v28.hNameMappings);
      if ( v7 )
      {
        CoTaskMemFree(v7);
        if ( *((_DWORD *)this + 2) == 2 )
          CFSDropTargetHelper::s_CheckRestoredFiles(v19);
      }
    }
    goto LABEL_33;
  }
}
