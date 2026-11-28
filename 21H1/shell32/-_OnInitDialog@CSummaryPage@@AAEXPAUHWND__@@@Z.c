/*
 * XREFs of ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69
 * Callers:
 *     ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C (-DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnableControls@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B408F2 (-_EnableControls@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AAEHXZ @ 0x69B4094F (-_EnableCreateCopy@CSummaryPage@@AAEHXZ.c)
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 */

void __userpurge CSummaryPage::_OnInitDialog(CSummaryPage *this@<ecx>, int a2@<esi>, HWND hWnd)
{
  HWND Parent; // eax
  LONG WindowLongW; // eax
  int v6; // esi
  HWND DlgItem; // eax
  CSummaryPage *v8; // ecx
  HWND v9; // eax
  HWND v10; // eax
  int v11; // ecx
  _BYTE v12[24]; // [esp-Ch] [ebp-D8h] BYREF
  int v13; // [esp+Ch] [ebp-C0h]
  WCHAR *v14; // [esp+14h] [ebp-B8h]
  int v15; // [esp+1Ch] [ebp-B0h]
  void *v16; // [esp+34h] [ebp-98h] BYREF
  _BYTE v17[16]; // [esp+38h] [ebp-94h] BYREF
  WCHAR Buffer[64]; // [esp+48h] [ebp-84h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_Open_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  *(_DWORD *)&v12[8] = a2;
  *((_DWORD *)this + 11) = hWnd;
  Parent = GetParent(hWnd);
  *(_DWORD *)v12 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 4) = Parent;
  *((_DWORD *)this + 12) = GetDlgItem(*(HWND *)v12, 271);
  SetWindowSubclass(0, (SUBCLASSPROC)this, *(UINT_PTR *)&v12[8], *(DWORD_PTR *)&v12[16]);
  EnableThemeDialogTexture(*((HWND *)this + 11), 2u);
  WindowLongW = GetWindowLongW(*((HWND *)this + 12), -16);
  SetWindowLongW(*((HWND *)this + 12), -16, WindowLongW | 0x108);
  *(_DWORD *)&v12[4] = 4 * (*((_DWORD *)this + 6) == 2) + 65568;
  *(_DWORD *)v12 = 0;
  SendMessageW(*((HWND *)this + 12), 0x1036u, *(WPARAM *)v12, *(LPARAM *)&v12[8]);
  SendMessageW(*((HWND *)this + 12), 0x109Du, 1uLL, *(LPARAM *)&v12[8]);
  *(_DWORD *)&v12[4] = &v16;
  *(_DWORD *)v12 = &IID_IListView;
  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x10BDu, *(WPARAM *)v12, *(LPARAM *)&v12[8]) )
  {
    (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v16 + 564))(
      *(_DWORD *)(*(_DWORD *)v16 + 564),
      v16,
      this != 0 ? (char *)this + 8 : 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  *(_DWORD *)&v12[4] = 44;
  memset(&v12[20], 0, *(size_t *)&v12[4]);
  *(_DWORD *)&v12[20] = 13;
  v13 = 0;
  v14 = Buffer;
  v15 = 0;
  LoadStringW(g_hinst, 0x4081u, Buffer, 64);
  *(_DWORD *)&v12[4] = &v12[20];
  *(_DWORD *)v12 = 0;
  SendMessageW(*((HWND *)this + 12), 0x1061u, *(WPARAM *)v12, *(LPARAM *)&v12[8]);
  v15 = 1;
  LoadStringW(g_hinst, 0x4082u, Buffer, 64);
  *(_DWORD *)&v12[4] = &v12[20];
  *(_DWORD *)v12 = 1;
  SendMessageW(*((HWND *)this + 12), 0x1061u, *(WPARAM *)v12, *(LPARAM *)&v12[8]);
  v6 = *(_DWORD *)&v12[8];
  if ( *((_DWORD *)this + 6) == 2 )
  {
    *(_DWORD *)&v12[8] = 0;
    *(_DWORD *)&v12[4] = 1;
    *(_DWORD *)v12 = 241;
    if ( CSummaryPage::_EnableCreateCopy(this, v6) )
    {
      DlgItem = GetDlgItem(hWnd, 274);
      SendMessageW(DlgItem, *(UINT *)v12, *(WPARAM *)&v12[4], *(LPARAM *)&v12[12]);
    }
    else
    {
      v9 = GetDlgItem(hWnd, 276);
      SendMessageW(v9, *(UINT *)v12, *(WPARAM *)&v12[4], *(LPARAM *)&v12[12]);
      v10 = GetDlgItem(hWnd, 274);
      EnableWindow(v10, 0);
    }
    CSummaryPage::_EnableControls(v8, hWnd);
  }
  CSummaryPage::_PropertiesToUI(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_Open_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
}
