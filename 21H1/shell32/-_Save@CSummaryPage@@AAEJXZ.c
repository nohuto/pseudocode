/*
 * XREFs of ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z @ 0x69B406B4 (-_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AAEXXZ @ 0x69B408AC (-_ClearDirtyFlags@CSummaryPage@@AAEXXZ.c)
 *     _DataObj_GetFolderIDList@8 @ 0x69CB2DDB (_DataObj_GetFolderIDList@8.c)
 */

HRESULT __thiscall CSummaryPage::_Save(CSummaryPage *this)
{
  HRESULT v2; // ebx
  int v3; // ecx
  WPARAM v5; // [esp-8h] [ebp-40h]
  LPARAM v6; // [esp+0h] [ebp-38h]
  struct IPropertyChangeArray *v7; // [esp+10h] [ebp-28h] BYREF
  LPCVOID dwItem1; // [esp+14h] [ebp-24h] BYREF
  void *v9; // [esp+18h] [ebp-20h] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-1Ch] BYREF
  _BYTE v11[20]; // [esp+20h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_Save_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  HIDWORD(v5) = &v9;
  LODWORD(v5) = &IID_IListView;
  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x10BDu, v5, v6) )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 228))(*(_DWORD *)(*(_DWORD *)v9 + 228), v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  v2 = 0;
  if ( CSummaryPage::_BuildPropertyChangeArray(this, &v7) >= 0 )
  {
    EnableWindow(*((HWND *)this + 4), 0);
    v2 = SHFileOperationEx(6u, *((_DWORD *)this + 9), (int)v7, 0, 64, *((HWND *)this + 4), 0);
    EnableWindow(*((HWND *)this + 4), 1);
    if ( v2 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 9) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 9) + 28),
             *((_DWORD *)this + 9),
             &v10) >= 0
        && v10 > 0x64
        && DataObj_GetFolderIDList(*((_DWORD *)this + 7), &dwItem1) >= 0 )
      {
        SHChangeNotify(4096, 0x1000u, dwItem1, 0);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      CSummaryPage::_ClearDirtyFlags(this);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyChangeArray *), struct IPropertyChangeArray *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)DetailsPropertyPage_Save_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return v2;
}
