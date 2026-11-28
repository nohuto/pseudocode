/*
 * XREFs of ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380
 * Callers:
 *     ?Invoke@COpenCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A99D80 (-Invoke@COpenCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@@@Z @ 0x69A9B625 (-SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@.c)
 *     ?_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69A9CF59 (-_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@.c)
 *     ?_GetCurrentViewPath@@YGJPAUIUnknown@@PAGI@Z @ 0x69A9D1BD (-_GetCurrentViewPath@@YGJPAUIUnknown@@PAGI@Z.c)
 */

HRESULT __stdcall _OnDefaultVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT ContextMenuOfFirstItem; // ebx
  struct IUnknown *v4; // ecx
  bool v5; // sf
  unsigned int *v6; // eax
  struct IBindCtx *v8; // [esp+0h] [ebp-22Ch]
  struct IDataObject *v9; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-22Ch]
  struct IContextMenu **v11; // [esp+4h] [ebp-228h]
  HKEY v12; // [esp+4h] [ebp-228h]
  const struct tagPOINT *v13; // [esp+4h] [ebp-228h]
  HWND v14; // [esp+Ch] [ebp-220h]
  int v15; // [esp+14h] [ebp-218h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-214h] BYREF
  HWND v17; // [esp+1Ch] [ebp-210h] BYREF
  unsigned int v18[130]; // [esp+20h] [ebp-20Ch] BYREF

  ContextMenuOfFirstItem = -2147024809;
  if ( a2 )
  {
    GetWindowFromSite(a1, (HWND *)&v15);
    v14 = (HWND)v15;
    ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(v15, (int)a2, a3, (HWND)&v17, v8, v11);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, _DWORD, const GUID *, GUID *, IUnknown **))a2->lpVtbl->BindToHandler)(
             a2->lpVtbl->BindToHandler,
             a2,
             0,
             &BHID_DataObject,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             &punk) >= 0 )
      {
        IShellExtInit_Initialize(0, (COpenWithMenu *)v17, (struct IDataObject *)punk, 0, v9, v12);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      v5 = _GetCurrentViewPath((int)v18, a1, v4, (unsigned __int16 *)v9, (unsigned int)v12) < 0;
      v6 = v18;
      if ( v5 )
        v6 = 0;
      ContextMenuOfFirstItem = SHInvokeCommandOnContextMenu2(
                                 a1,
                                 (int)v14,
                                 (IUnknown *)v17,
                                 0,
                                 (struct IContextMenu *)0x100,
                                 0,
                                 (const WCHAR *)v6,
                                 0,
                                 v10,
                                 v13);
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
    }
  }
  return ContextMenuOfFirstItem;
}
