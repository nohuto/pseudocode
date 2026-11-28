/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B31800 (-_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

int __stdcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, ITEMIDLIST *a3, struct _DPA *dwProcId)
{
  int v4; // edi
  struct _DPA *v5; // esi
  LONG WindowLongW; // ebx
  int v7; // ecx
  LPITEMIDLIST v8; // eax
  const ITEMIDLIST *v9; // esi
  const ITEMIDLIST *v10; // eax
  int v11; // ebx
  int v12; // eax
  PVOID Ptr; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v17; // ecx
  HANDLE v18; // esi
  struct _DPA *v20; // [esp-Ch] [ebp-4Ch]
  _BYTE v21[12]; // [esp-4h] [ebp-44h]
  int appended; // [esp+10h] [ebp-30h]
  LPITEMIDLIST *pppidl; // [esp+18h] [ebp-28h] BYREF
  LONG plEvent; // [esp+1Ch] [ebp-24h] BYREF
  HWND v25; // [esp+20h] [ebp-20h]
  LPITEMIDLIST wParam; // [esp+24h] [ebp-1Ch]
  void *wParam_4; // [esp+28h] [ebp-18h] BYREF
  void *p; // [esp+2Ch] [ebp-14h] BYREF
  int v29; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  v5 = dwProcId;
  v25 = hWnd;
  wParam = a3;
  WindowLongW = GetWindowLongW(hWnd, 0);
  pppidl = (LPITEMIDLIST *)WindowLongW;
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(v25, Msg, __PAIR64__((unsigned int)dwProcId, (unsigned int)wParam), *(LPARAM *)&v21[4]);
      v7 = *(_DWORD *)(WindowLongW + 28);
      *(_DWORD *)(WindowLongW + 52) = (dwProcId == 0) + 1;
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, int, LONG, int, _DWORD))(*(_DWORD *)v7 + 12))(
          *(_DWORD *)(*(_DWORD *)v7 + 12),
          v7,
          WindowLongW + 8,
          1,
          *(_DWORD *)(WindowLongW + 44));
      return v4;
    }
    v20 = *(struct _DPA **)(WindowLongW + 56);
    v25 = (HWND)(WindowLongW + 56);
    g_pfn_DPA_EnumCallback(
      v20,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    if ( *(_DWORD *)(WindowLongW + 56) )
      g_pfn_DPA_DeleteAllPtrs(*(HDPA *)(WindowLongW + 56));
    *(_DWORD *)(WindowLongW + 64) = 1;
    wParam = 0;
    if ( *(_DWORD *)(WindowLongW + 40) && *(_DWORD *)(WindowLongW + 24) )
    {
      v8 = ILClone(*(LPCITEMIDLIST *)(WindowLongW + 20));
      v9 = v8;
      wParam = v8;
      if ( !v8 )
      {
LABEL_27:
        v16 = *(_DWORD *)(WindowLongW + 28);
        if ( v16 )
          (*(void (__thiscall **)(_DWORD, int, LONG, int, _DWORD))(*(_DWORD *)v16 + 12))(
            *(_DWORD *)(*(_DWORD *)v16 + 12),
            v16,
            WindowLongW + 8,
            2,
            *(_DWORD *)(WindowLongW + 44));
        return v4;
      }
      ILRemoveLastID(v8);
      v10 = v9;
      v5 = dwProcId;
    }
    else
    {
      v10 = *(const ITEMIDLIST **)(WindowLongW + 20);
    }
    if ( SHBindToObject(0, v10, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &wParam_4) >= 0 )
    {
      plEvent = (LONG)v5;
      v29 = 0;
      v11 = 0;
      do
      {
        if ( v5 )
          v12 = *(_DWORD *)v5;
        else
          v12 = 0;
        if ( v11 >= v12 )
          break;
        *(_DWORD *)v21 = v11;
        Ptr = g_pfn_DPA_GetPtr(v5, *(INT_PTR *)v21);
        v14 = SHCreateItemWithParentAndChildId(wParam_4, Ptr, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &p);
        if ( v14 >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(p, v15);
          if ( appended >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
          v5 = dwProcId;
          v14 = appended;
        }
        ++v11;
      }
      while ( v14 >= 0 );
      plEvent = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)wParam_4 + 8))(*(_DWORD *)(*(_DWORD *)wParam_4 + 8), wParam_4);
      v29 = -1;
      WindowLongW = (LONG)pppidl;
    }
    CoTaskMemFree(wParam);
    goto LABEL_27;
  }
  v18 = SHChangeNotification_Lock(wParam, (DWORD)dwProcId, &pppidl, &plEvent);
  if ( v18 )
  {
    CShellFolderSet::_OnFSNotify((CShellFolderSet *)WindowLongW, plEvent, *pppidl, v17);
    SHChangeNotification_Unlock(v18);
  }
  return v4;
}
