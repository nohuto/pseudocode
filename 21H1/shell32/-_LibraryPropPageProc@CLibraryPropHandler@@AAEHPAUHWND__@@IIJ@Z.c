/*
 * XREFs of ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0
 * Callers:
 *     ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SGHPAUHWND__@@IIJ@Z @ 0x69CA2C00 (-s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IAEXXZ @ 0x69BFCF71 (-_OnDestroy@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ @ 0x69CA11DE (-_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA1207 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ @ 0x69CA211B (-_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ.c)
 */

int __thiscall CLibraryPropHandler::_LibraryPropPageProc(
        CLibraryPropHandler *this,
        HWND hwnd,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v6; // edi
  int v7; // eax
  HWND v8; // ecx
  bool v10; // zf
  HICON IconW; // eax
  HWND DlgItem; // eax
  HWND v13; // eax
  HWND v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  HWND v17; // eax
  HWND v18; // eax
  HWND v19; // eax
  HWND v20; // eax
  int v21; // eax
  HWND v23; // [esp-8h] [ebp-18h]
  INT_PTR v24; // [esp-4h] [ebp-14h]
  HICON v25; // [esp+4h] [ebp-Ch]

  v6 = 1;
  switch ( a3 )
  {
    case 2u:
      CManageLibraryLocationBase::_OnDestroy(this);
      return v6;
    case 0x2Eu:
      return -1;
    case 0x4Eu:
      if ( !*((_DWORD *)this + 93) )
        return 0;
      v21 = *(_DWORD *)(a5 + 8);
      if ( v21 == -209 )
      {
        *((_DWORD *)this + 92) = 1;
        return v6;
      }
      if ( v21 != -208 && v21 != -202 )
      {
        if ( v21 == -200 )
          return v6;
        return 0;
      }
      goto LABEL_18;
  }
  if ( a3 != 272 )
  {
    if ( a3 != 273 )
      return 0;
    if ( !*((_DWORD *)this + 93) )
    {
      if ( (unsigned __int16)a4 != 2 )
        return 0;
LABEL_36:
      LODWORD(v24) = 1;
      v23 = (HWND)*((_DWORD *)this + 89);
      *((_DWORD *)this + 92) = 1;
      return EndDialog(v23, v24);
    }
    if ( (unsigned __int16)a4 > 0x8766u )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x8768u:
          CManageLibraryLocationBase::_HandleSetDefaultSave(this, (void *)1);
          return v6;
        case 0x876Au:
          CLibraryPropHandler::_HandleRestoreDefault(this);
          return v6;
        case 0x876Bu:
          if ( !PickIconDlg(hwnd, (PWSTR)this + 196, 0x104u, (int *)this + 228) )
            return v6;
          IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 196, *((_DWORD *)this + 228));
          if ( IconW )
            ReplaceDlgIcon((HWND)IconW, HIDWORD(v24), v25);
          *((_DWORD *)this + 229) = 1;
          goto LABEL_28;
      }
      if ( (unsigned __int16)a4 != 34668 )
        return 0;
      v10 = HIWORD(a4) == 1;
    }
    else
    {
      if ( (unsigned __int16)a4 != 34662 )
      {
        if ( (unsigned __int16)a4 != 1 )
        {
          if ( (unsigned __int16)a4 != 2 )
          {
            switch ( (unsigned __int16)a4 )
            {
              case 0x8762u:
                CManageLibraryLocationBase::_HandleSetDefaultSave(this, 0);
                return v6;
              case 0x8763u:
                CManageLibraryLocationBase::_HandleAddLocation((struct IShellItem **)this);
                return v6;
              case 0x8764u:
                CManageLibraryLocationBase::_HandleRemoveLocation(this);
                return v6;
            }
            return 0;
          }
          goto LABEL_36;
        }
LABEL_18:
        v7 = CLibraryPropHandler::_OnApply(this);
        v8 = (HWND)*((_DWORD *)this + 89);
        if ( v7 < 0 )
        {
          SetWindowLongW(v8, 0, -1);
          return v6;
        }
        LODWORD(v24) = 1;
        return EndDialog(v8, v24);
      }
      v10 = HIWORD(a4) == 0;
    }
    if ( !v10 )
      return v6;
LABEL_28:
    *((_DWORD *)this + 6) = 1;
    CLibraryPropHandler::_OnLibraryChanged(this);
    return v6;
  }
  *((_DWORD *)this + 93) = CLibraryPropHandler::_OnInit(this) >= 0;
  if ( *((_DWORD *)this + 7) )
  {
    DlgItem = GetDlgItem(*((HWND *)this + 89), 34659);
    EnableWindow(DlgItem, 0);
    v13 = GetDlgItem(*((HWND *)this + 89), 34660);
    EnableWindow(v13, 0);
    v14 = GetDlgItem(*((HWND *)this + 89), 34658);
    EnableWindow(v14, 0);
    v15 = GetDlgItem(*((HWND *)this + 89), 34664);
    EnableWindow(v15, 0);
    v16 = GetDlgItem(hwnd, 34668);
    EnableWindow(v16, 0);
    v17 = GetDlgItem(hwnd, 34662);
    EnableWindow(v17, 0);
    v18 = GetDlgItem(hwnd, 34663);
    EnableWindow(v18, 0);
    v19 = GetDlgItem(hwnd, 34667);
    EnableWindow(v19, 0);
    v20 = GetDlgItem(hwnd, 34666);
    EnableWindow(v20, 0);
  }
  return v6;
}
