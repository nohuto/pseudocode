/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AAEJPAUIListViewFooter@@PAUIObjectCollection@@I@Z @ 0x69C0600E
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UAGJXZ @ 0x69927560 (-InvalidateTryHarder@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  struct IListViewFooter *v4; // edx
  struct IObjectCollection *v5; // esi
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // edi
  int v11; // [esp+14h] [ebp-2Ch]
  unsigned int v12; // [esp+18h] [ebp-28h]
  LPVOID v13; // [esp+1Ch] [ebp-24h] BYREF
  LPVOID pv; // [esp+20h] [ebp-20h] BYREF
  IUnknown *punk; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v16; // [esp+28h] [ebp-18h] BYREF
  _BYTE v17[16]; // [esp+2Ch] [ebp-14h] BYREF

  v4 = a2;
  v5 = a3;
  v7 = 0;
  v8 = 1;
  v9 = 0;
  v11 = 1;
  v12 = 0;
  if ( a4 )
  {
    while ( v9 >= 0 )
    {
      if ( v8 )
      {
        v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, UINT, const IID *const, void **), struct IObjectCollection *, unsigned int, GUID *, IUnknown **))v5->lpVtbl->GetAt)(
               v5->lpVtbl->GetAt,
               a3,
               v7,
               &_GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &punk);
        if ( v9 >= 0 )
        {
          IUnknown_SetSite(punk, this[1]);
          v9 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPVOID *))punk->__vftable[1].AddRef)(
                 punk->__vftable[1].AddRef,
                 punk,
                 &v13);
          if ( v9 >= 0 )
          {
            v9 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPVOID *))punk->__vftable[1].Release)(
                   punk->__vftable[1].Release,
                   punk,
                   &pv);
            if ( v9 >= 0 )
            {
              v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[1].QueryInterface)(
                     punk->__vftable[1].QueryInterface,
                     punk,
                     &v16);
              if ( v9 >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, struct IListViewFooter *, unsigned int, LPVOID, LPVOID, unsigned int, IUnknown *))(*(_DWORD *)a2 + 36))(
                       *(_DWORD *)(*(_DWORD *)a2 + 36),
                       a2,
                       v12,
                       v13,
                       pv,
                       v16,
                       punk) < 0 )
                  v11 = 0;
                else
                  punk = 0;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v13);
          }
          SafeRelease<IBrowserProgressSessionProvider>((int *)&punk);
        }
        v8 = v11;
        v7 = v12 + 1;
        v5 = a3;
        v12 = v7;
        if ( v7 < a4 )
          continue;
      }
      if ( v9 < 0 )
        break;
      v4 = a2;
      goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    v9 = (*(int (__thiscall **)(_DWORD, struct IListViewFooter *, char *))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           this != 0 ? (char *)this + 24 : 0);
  }
  if ( Microsoft_Windows_Shell_CoreEnableBits < 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTraceId_TryHarder_Draw_All_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return v9;
}
