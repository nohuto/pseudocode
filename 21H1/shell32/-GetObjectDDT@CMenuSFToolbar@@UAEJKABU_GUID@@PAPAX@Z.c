/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE2810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IAEJHPAPAUIShellFolder@@@Z @ 0x69CE4478 (-_GetFolderForCreateViewObject@CMenuSFToolbar@@IAEJHPAPAUIShellFolder@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69CE4A07 (-_IsAboveNSSeparator@CMenuSFToolbar@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 */

int __thiscall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int i, const struct _GUID *i_4, void **a4)
{
  int v4; // esi
  const struct _ITEMID_CHILD **Ptr; // ecx
  int IsAboveNSSeparator; // eax
  int v8; // ecx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // esi
  HWND WorkerWindow; // eax
  int v11; // eax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // esi
  HWND v13; // eax
  __int128 v15; // [esp-8h] [ebp-20h]
  const struct _ITEMID_CHILD **v16; // [esp+Ch] [ebp-Ch]
  int FolderForCreateViewObject; // [esp+10h] [ebp-8h]
  struct IShellFolder *v18; // [esp+14h] [ebp-4h] BYREF

  v4 = i;
  *a4 = 0;
  FolderForCreateViewObject = -2147467262;
  if ( i == -32764 )
    v4 = *((_DWORD *)this + 42);
  if ( v4 == -32766 )
  {
    DWORD1(v15) = a4;
    LODWORD(v15) = 0;
    SendMessageW(*((HWND *)this + 38), 0x2004u, v15, *((LPARAM *)&v15 + 1));
    return *a4 == 0 ? FolderForCreateViewObject : 0;
  }
  if ( v4 >= 0 )
  {
    if ( CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)((char *)this - 8), v4) )
      --v4;
    DWORD1(v15) = v4;
    Ptr = (const struct _ITEMID_CHILD **)g_pfn_DPA_GetPtr(*((HDPA *)this + 46), *(INT_PTR *)((char *)&v15 + 4));
    v16 = Ptr;
    if ( Ptr )
    {
      if ( *(_DWORD *)(*((_DWORD *)this + 67) + 152) )
      {
        IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator((CMenuSFToolbar *)((char *)this - 8), *Ptr);
        FolderForCreateViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(
                                      (CMenuSFToolbar *)((char *)this - 8),
                                      IsAboveNSSeparator,
                                      &v18);
        if ( FolderForCreateViewObject >= 0 )
        {
          if ( *((_DWORD *)this + 94) && (v8 = *((_DWORD *)this + 67), (*(_DWORD *)(v8 + 168) & 0x400) != 0) )
          {
            GetUIObjectOf = v18->lpVtbl->GetUIObjectOf;
            WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v8 + 152), *((HWND *)this + 64));
            v11 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, HWND, int, const struct _ITEMID_CHILD **, const struct _GUID *, _DWORD, void **))GetUIObjectOf)(
                    GetUIObjectOf,
                    v18,
                    WorkerWindow,
                    1,
                    v16,
                    i_4,
                    0,
                    a4);
          }
          else
          {
            if ( !CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0, 0x39u, 0, 0) )
            {
LABEL_17:
              ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))v18->lpVtbl->Release)(
                v18->lpVtbl->Release,
                v18);
              return *a4 == 0 ? FolderForCreateViewObject : 0;
            }
            CreateViewObject = v18->lpVtbl->CreateViewObject;
            v13 = CMenuBandState::GetWorkerWindow(
                    *(CMenuBandState **)(*((_DWORD *)this + 67) + 152),
                    *((HWND *)this + 64));
            v11 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, const IID *const, void **), struct IShellFolder *, HWND, const struct _GUID *, void **))CreateViewObject)(
                    CreateViewObject,
                    v18,
                    v13,
                    i_4,
                    a4);
          }
          FolderForCreateViewObject = v11;
          goto LABEL_17;
        }
      }
    }
  }
  return *a4 == 0 ? FolderForCreateViewObject : 0;
}
