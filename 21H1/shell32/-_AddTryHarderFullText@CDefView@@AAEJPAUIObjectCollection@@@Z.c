/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48D39 (-_AddTryHarderItemsFromView@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShouldDisplayFullText@CDefView@@AAEHXZ @ 0x69A51AC9 (-_ShouldDisplayFullText@CDefView@@AAEHXZ.c)
 *     _CreateTryHarderItem@32 @ 0x69CB4A89 (_CreateTryHarderItem@32.c)
 */

HRESULT __userpurge CDefView::_AddTryHarderFullText@<eax>(
        CDefView *this@<ecx>,
        int a2@<esi>,
        struct IObjectCollection *a3)
{
  HRESULT v4; // edi
  int v5; // ecx
  int CachedImageIndexW; // esi
  int v7; // ecx
  LPVOID pv; // [esp+Ch] [ebp-644h] BYREF
  void *v10; // [esp+10h] [ebp-640h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-63Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-638h] BYREF
  void *v13; // [esp+1Ch] [ebp-634h] BYREF
  IUnknown *punk; // [esp+20h] [ebp-630h] BYREF
  _BYTE v15[16]; // [esp+24h] [ebp-62Ch] BYREF
  WCHAR Buffer[260]; // [esp+34h] [ebp-61Ch] BYREF
  WCHAR v17[260]; // [esp+23Ch] [ebp-414h] BYREF
  WCHAR v18[260]; // [esp+444h] [ebp-20Ch] BYREF

  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = 0;
  if ( CDefView::_ShouldDisplayFullText(this) )
  {
    v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0, 1u, &_GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, GUID *, IUnknown **, int))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             *((_DWORD *)this + 78),
             2,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &punk,
             a2);
      if ( v4 >= 0 )
      {
        v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, void **, LPVOID *))punk->__vftable[1].AddRef)(
               punk->__vftable[1].AddRef,
               punk,
               0,
               &v10,
               &pv);
        if ( v4 >= 0 )
        {
          LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
          LoadStringW(g_hinst, 0x5D5Au, v17, 260);
          LoadStringW(g_hinst, 0x5D5Bu, v18, 260);
          CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
          v4 = SHGetIDListFromObject(punk, &ppidl);
          if ( v4 >= 0 )
          {
            if ( CreateTryHarderItem(10, CachedImageIndexW, Buffer, v17, v18, ppidl, v7, &v13) >= 0 )
            {
              v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))a3->lpVtbl->AddObject)(
                     a3->lpVtbl->AddObject,
                     a3,
                     v13);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            }
            CoTaskMemFree(ppidl);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          CoTaskMemFree(pv);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return v4;
}
