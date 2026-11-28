/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804579F4
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180456DB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     DragQueryInfo @ 0x1801D87D0 (DragQueryInfo.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180456548 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x180457400 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180458170 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1804585E8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x180458AC0 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hMem)
{
  int v4; // ebx
  unsigned int v5; // r8d
  const WCHAR *v6; // rax
  bool v7; // zf
  const unsigned __int16 *v8; // r15
  FILEOP_FLAGS fFlags; // cx
  int DestNames; // eax
  unsigned __int16 *v11; // rsi
  UINT v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int hdsa; // [rsp+20h] [rbp-E0h]
  _DWORD v16[7]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h]
  struct _SHFILEOPSTRUCTW v18; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v19[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v20; // [rsp+B4h] [rbp-4Ch]
  int v21; // [rsp+CCh] [rbp-34h]
  __int64 v22; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v24[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v16[0] = 32;
  v17 = 0;
  memset(&v16[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)DragQueryInfo(hMem, (__int64)v16) )
  {
    memset_0(v24, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v24, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v16[4]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(PCWSTR *)&v16[4], pszPathOut, v5, v24, hdsa);
    v7 = *((_DWORD *)this + 4) == 1;
    v8 = v6;
    v18.hwnd = (HWND)*((_QWORD *)this + 1);
    v18.pFrom = v6;
    v18.pTo = v24;
    v18.wFunc = v7 + 1;
    fFlags = 608;
    v18.fFlags = 608;
    memset(&v18.fAnyOperationsAborted, 0, 20);
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1 || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      {
LABEL_12:
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v24, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            memset_0(v19, 0, 0x68uLL);
            v14 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v19[0] = 104;
            v21 = 1;
            v19[3] = v4 + 1;
            v20 = STCONFIRM_DEST_PATH_TOO_LONG;
            v22 = v14;
            STORAGE_SHConfirmOperation(v19, pv, 0LL);
          }
        }
        else
        {
          v11 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v18.pTo = (PCZZWSTR)pv[0];
            v18.fFlags = v18.fFlags & 0xFFBE | 1;
          }
          v12 = dword_180706270;
          if ( !dword_180706270 )
          {
            v12 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_180706270 = v12;
          }
          v18.fFlags = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v12, v18.fFlags);
          if ( !STORAGE_SHFileOperation(&v18) && !v18.fAnyOperationsAborted )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v13 = *((_QWORD *)this + 9);
              if ( v13 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 312LL))(v13, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, (HDSA)v18.hNameMappings, v11, hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( v18.hNameMappings )
            STORAGE_SHFreeNameMappings(v18.hNameMappings);
          if ( v11 )
          {
            CoTaskMemFree(v11);
            if ( *((_DWORD *)this + 4) == 2 )
              CFSDropTargetHelper::s_CheckRestoredFiles(v8);
          }
        }
        goto LABEL_32;
      }
      fFlags = v18.fFlags;
    }
    v18.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
