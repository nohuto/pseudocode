/*
 * XREFs of ?s_WndProc@CItemHandlerCache@@CGJPAUHWND__@@IIJ@Z @ 0x69BB0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AAEJXZ @ 0x69BB05E1 (-_FlushOldHandlers@CItemHandlerCache@@AAEJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69BB091F (-_OnFSNotify@CItemHandlerCache@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

int __stdcall CItemHandlerCache::s_WndProc(HWND hWnd, UINT Msg, LPSTREAM *wParam, void *wParam_4)
{
  int v4; // esi
  CItemHandlerCache *WindowLongW; // eax
  CItemHandlerCache *v6; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  HANDLE v8; // edi
  int *v9; // eax
  int v10; // eax
  _BYTE v12[12]; // [esp-4h] [ebp-20h]
  LONG plEvent; // [esp+Ch] [ebp-10h] BYREF
  HWND v14; // [esp+10h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  v14 = hWnd;
  ppv = wParam_4;
  WindowLongW = (CItemHandlerCache *)GetWindowLongW(hWnd, 0);
  v6 = WindowLongW;
  switch ( Msg )
  {
    case 0x113u:
      CItemHandlerCache::_FlushOldHandlers(WindowLongW);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
      v9 = (int *)*((_DWORD *)v6 + 2);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( !v10 )
      {
        *(_DWORD *)v12 = 1;
        KillTimer(v14, *(UINT_PTR *)v12);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 16));
      break;
    case 0x401u:
      v8 = SHChangeNotification_Lock(wParam, (DWORD)ppv, (LPITEMIDLIST **)&v14, &plEvent);
      if ( v8 )
      {
        CItemHandlerCache::_OnFSNotify(v6, plEvent, *(LPCITEMIDLIST *)v14, v7);
        SHChangeNotification_Unlock(v8);
      }
      break;
    case 0x402u:
      wParam[2]->__vftable = (IStream_vtbl *)CoGetInterfaceAndReleaseStream(
                                               *wParam,
                                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                               &ppv);
      if ( (int)wParam[2]->__vftable >= 0 )
      {
        wParam[2]->__vftable = (IStream_vtbl *)CItemHandlerCache::_AddToRegistrationListOnMainThread(
                                                 v6,
                                                 (IUnknown *)ppv,
                                                 (int)wParam[1]);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      return 1;
    default:
      return DefWindowProcW(v14, Msg, __PAIR64__((unsigned int)ppv, (unsigned int)wParam), *(LPARAM *)&v12[4]);
  }
  return v4;
}
