/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C26B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180028A10 (DPA_DeleteAllPtrs.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180032148 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     SHChangeNotification_Lock @ 0x1800BB380 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800C03E0 (SHChangeNotification_Unlock.c)
 *     DPA_EnumCallback @ 0x1800C9C40 (DPA_EnumCallback.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800EEA10 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, LPITEMIDLIST *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _DPA *v13; // rcx
  void *v14; // r14
  const ITEMIDLIST *v15; // rdx
  int v16; // r15d
  int v17; // eax
  PVOID Ptr; // rax
  int v19; // r12d
  HANDLE v20; // rsi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-20h] BYREF
  void *p; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      if ( !v11 )
        return v9;
      v12 = 1LL;
LABEL_8:
      (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
        v11,
        WindowLongPtrW + 16,
        v12,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    v13 = *(struct _DPA **)(WindowLongPtrW + 104);
    v9 = 0LL;
    if ( v13 )
      g_pfn_DPA_DeleteAllPtrs(v13);
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    v14 = 0LL;
    p = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_12;
    if ( (int)SHILCloneParent(
                *(const struct _ITEMIDLIST_RELATIVE **)(WindowLongPtrW + 40),
                (struct _ITEMIDLIST_RELATIVE **)&p) < 0 )
    {
LABEL_25:
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( !v11 )
        return v9;
      v12 = 2LL;
      goto LABEL_8;
    }
    v14 = p;
    v15 = (const ITEMIDLIST *)p;
    if ( !p )
LABEL_12:
      v15 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v15, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      pppidl = dwProcId;
      v16 = 0;
      do
      {
        if ( dwProcId )
          v17 = *(_DWORD *)dwProcId;
        else
          v17 = 0;
        if ( v16 >= v17 )
          break;
        Ptr = g_pfn_DPA_GetPtr((HDPA)dwProcId, v16);
        v19 = SHCreateItemWithParentAndChildId(ppv, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &p);
        if ( v19 >= 0 )
        {
          if ( DPA_InsertPtr(*(HDPA *)(WindowLongPtrW + 104), 0x7FFFFFFF, p) == -1 )
          {
            v19 = -2147024882;
          }
          else
          {
            v19 = 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
        }
        ++v16;
      }
      while ( v19 >= 0 );
      pppidl = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v14);
    goto LABEL_25;
  }
  v20 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, (LONG *)&p);
  v9 = 0LL;
  if ( v20 )
  {
    if ( (_DWORD)p != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v20);
  }
  return v9;
}
