/*
 * XREFs of ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C
 * Callers:
 *     ?OnCommand@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC830 (-OnCommand@CManageLibraryDialog@@MAEJIJ@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BFC910 (-OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z @ 0x69CA0B49 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA2689 (-_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QAEJPAUIShellItemArray@@HH@Z @ 0x69CA7237 (-SetLibraryLocations@CSaveLocationsTask@@QAEJPAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F (-s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_.c)
 */

HRESULT __usercall CManageLibraryLocationBase::_OnOK@<eax>(
        CManageLibraryLocationBase *this@<ecx>,
        unsigned int a2@<ebx>,
        int a3@<esi>)
{
  HRESULT result; // eax
  int v5; // ecx
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // eax
  enum _SIGDN v10; // ecx
  CManageLibraryLocationBase *v11; // ecx
  CManageLibraryLocationBase *v12; // ebx
  HWND v13; // eax
  unsigned __int16 *v15; // [esp+0h] [ebp-238h]
  int v16; // [esp+4h] [ebp-234h] BYREF
  int v17; // [esp+8h] [ebp-230h] BYREF
  CBaseDlg *v18; // [esp+Ch] [ebp-22Ch] BYREF
  int v19; // [esp+10h] [ebp-228h]
  CManageLibraryLocationBase *v20; // [esp+14h] [ebp-224h]
  struct IShellItemArray *v21; // [esp+18h] [ebp-220h] BYREF
  _BYTE v22[16]; // [esp+1Ch] [ebp-21Ch] BYREF
  WCHAR cText[260]; // [esp+2Ch] [ebp-20Ch] BYREF

  result = 0;
  v20 = this;
  if ( *((_DWORD *)this + 6) )
  {
    if ( (byte_69D46941 & 0x10) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    result = CManageLibraryLocationBase::_GetResultsFolderInfo(this, &v16, &v17, &v21);
    v19 = result;
    if ( result >= 0 )
    {
      v6 = (*(int (__thiscall **)(CManageLibraryLocationBase *, int))(*(_DWORD *)this + 60))(this, a3);
      v7 = *((_DWORD *)this + 77);
      v8 = (*(int (__thiscall **)(CManageLibraryLocationBase *))(*(_DWORD *)v20 + 64))(v20);
      if ( CSaveLocationsTask::s_CreateInstance(v8, v7, v6, &v18) >= 0 )
      {
        v19 = CSaveLocationsTask::SetLibraryLocations(v18, v21, v16, v17);
        if ( v19 >= 0 )
        {
          v9 = CManageLibraryTaskBase::RunTask(v18);
          v19 = v9;
          if ( v9 < 0 )
          {
            if ( v9 == -2147023673 )
            {
              v12 = v20;
              if ( LoadCustomMessageForItem(
                     *((va_list *)v20 + 77),
                     g_hinst,
                     0,
                     (struct IShellItem *)0x8782,
                     v10,
                     cText,
                     a2,
                     v15) >= 0 )
              {
                v13 = (HWND)(*(int (__thiscall **)(CManageLibraryLocationBase *))(*(_DWORD *)v12 + 64))(v12);
                _ShellMessageBoxW(g_hinst, v13, cText, (LPCWSTR)0x8772, 0x30u);
              }
            }
          }
          else
          {
            v11 = v20;
            *((_DWORD *)v20 + 6) = 0;
            CManageLibraryLocationBase::_ReportSQMEvents(v11);
          }
        }
        CBaseDlg::Release(v18);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v21->lpVtbl->Release)(
        v21->lpVtbl->Release,
        v21);
      result = v19;
    }
    if ( (byte_69D46941 & 0x10) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Stop,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
      return v19;
    }
  }
  return result;
}
