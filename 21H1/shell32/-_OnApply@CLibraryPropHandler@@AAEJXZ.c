/*
 * XREFs of ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AAEJXZ @ 0x69CA044F (-_CalculateSize@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z @ 0x69CA0B49 (-_GetResultsFolderInfo@CManageLibraryLocationBase@@IAEJPAH0PAPAUIShellItemArray@@@Z.c)
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA2689 (-_ReportSQMEvents@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QAEJPBGJ@Z @ 0x69CA7209 (-SetLibraryIcon@CSaveLocationsTask@@QAEJPBGJ@Z.c)
 *     ?SetLibraryLocations@CSaveLocationsTask@@QAEJPAUIShellItemArray@@HH@Z @ 0x69CA7237 (-SetLibraryLocations@CSaveLocationsTask@@QAEJPAUIShellItemArray@@HH@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F (-s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_.c)
 */

HRESULT __thiscall CLibraryPropHandler::_OnApply(CLibraryPropHandler *this)
{
  HRESULT ResultsFolderInfo; // edi
  int v3; // ecx
  bool v4; // zf
  CSaveLocationsTask *v5; // esi
  int v6; // eax
  int v7; // eax
  HWND v8; // esi
  _DWORD *v9; // esi
  _DWORD *v10; // edi
  int v11; // eax
  HRESULT v12; // eax
  enum _SIGDN v13; // ecx
  LPARAM v15; // [esp+0h] [ebp-240h]
  int v16; // [esp+Ch] [ebp-234h] BYREF
  int v17; // [esp+10h] [ebp-230h] BYREF
  CBaseDlg *v18; // [esp+14h] [ebp-22Ch]
  struct IShellItemArray *v19; // [esp+18h] [ebp-228h] BYREF
  HWND hWnd; // [esp+1Ch] [ebp-224h] BYREF
  unsigned int v21[4]; // [esp+20h] [ebp-220h] BYREF
  WCHAR cText[262]; // [esp+30h] [ebp-210h] BYREF

  ResultsFolderInfo = 0;
  if ( *((_DWORD *)this + 6) )
  {
    if ( (byte_69D46941 & 0x10) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    ResultsFolderInfo = CManageLibraryLocationBase::_GetResultsFolderInfo(this, &v16, &v17, &v19);
    if ( ResultsFolderInfo >= 0 )
    {
      if ( CSaveLocationsTask::s_CreateInstance(*((_DWORD *)this + 89), *((_DWORD *)this + 77), 5, &hWnd) >= 0 )
      {
        v4 = *((_DWORD *)this + 231) == 0;
        v5 = (CSaveLocationsTask *)hWnd;
        v18 = (CBaseDlg *)hWnd;
        if ( !v4 )
        {
          *((_DWORD *)hWnd + 8) |= 0x10u;
          ResultsFolderInfo = 0;
        }
        if ( ResultsFolderInfo >= 0 )
        {
          hWnd = GetDlgItem(*((HWND *)this + 89), 34662);
          if ( IsWindowEnabled(hWnd) )
          {
            v6 = SendMessageW(hWnd, 0xF0u, 0LL, v15);
            *((_DWORD *)v5 + 8) |= 4u;
            ResultsFolderInfo = 0;
            *((_DWORD *)v5 + 12) = v6;
          }
          hWnd = GetDlgItem(*((HWND *)this + 89), 34668);
          if ( IsWindowEnabled(hWnd) )
          {
            hWnd = (HWND)SendMessageW(hWnd, 0x147u, 0LL, v15);
            if ( (int)hWnd > -1 )
            {
              v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 76) + 52))(
                     *(_DWORD *)(**((_DWORD **)this + 76) + 52),
                     *((_DWORD *)this + 76),
                     v21);
              v8 = hWnd;
              if ( v7 >= 0 && IsEqualGUID((const struct _GUID *)v15, (const struct _GUID *)HIDWORD(v15)) )
              {
                v5 = v18;
              }
              else
              {
                _mm_lfence();
                v9 = *(&off_69D41B30 + 2 * (_DWORD)v8);
                v10 = (_DWORD *)((char *)v18 + 52);
                *((_DWORD *)v18 + 13) = *v9++;
                *++v10 = *v9++;
                *++v10 = *v9;
                v10[1] = v9[1];
                v5 = v18;
                *((_DWORD *)v18 + 8) |= 2u;
                ResultsFolderInfo = 0;
              }
            }
          }
          if ( *((_DWORD *)this + 230) )
            ResultsFolderInfo = CSaveLocationsTask::SetLibraryLocations(v5, v19, v16, v17);
          if ( ResultsFolderInfo >= 0 )
          {
            if ( *((_DWORD *)this + 229) )
            {
              v11 = CSaveLocationsTask::SetLibraryIcon(
                      v5,
                      (const unsigned __int16 *)this + 196,
                      *((_DWORD *)this + 228));
              *((_DWORD *)this + 229) = 0;
              ResultsFolderInfo = v11;
            }
            if ( ResultsFolderInfo >= 0 )
            {
              ResultsFolderInfo = CManageLibraryTaskBase::RunTask(v5);
              if ( ResultsFolderInfo >= 0 )
              {
                v12 = SHLoadLibraryFromItem(
                        0,
                        *((_DWORD *)this + 77),
                        (int)v5,
                        (int)&_GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                        &hWnd);
                ResultsFolderInfo = v12;
                if ( v12 < 0 )
                {
                  if ( v12 == -2147023673
                    && LoadCustomMessageForItem(
                         *((va_list *)this + 77),
                         g_hinst,
                         0,
                         (struct IShellItem *)0x8782,
                         v13,
                         cText,
                         v15,
                         (unsigned __int16 *)HIDWORD(v15)) >= 0 )
                  {
                    _ShellMessageBoxW(g_hinst, *((HWND *)this + 89), cText, (LPCWSTR)0x8772, 0x30u);
                  }
                }
                else
                {
                  IUnknown_Set((IUnknown **)this + 76, (IUnknown *)hWnd);
                  (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)hWnd + 8))(*(_DWORD *)(*(_DWORD *)hWnd + 8), hWnd);
                  *((_DWORD *)this + 6) = 0;
                  *((_DWORD *)this + 231) = 0;
                  *((_DWORD *)this + 230) = 0;
                  CManageLibraryLocationBase::_ReportSQMEvents(this);
                  CLibraryPropHandler::_CalculateSize(this);
                }
              }
            }
          }
        }
        CBaseDlg::Release(v18);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v19->lpVtbl->Release)(
        v19->lpVtbl->Release,
        v19);
    }
    if ( (byte_69D46941 & 0x10) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)PerfTrack_LibraryLocation_AddedToLib_Stop,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
  }
  return ResultsFolderInfo;
}
