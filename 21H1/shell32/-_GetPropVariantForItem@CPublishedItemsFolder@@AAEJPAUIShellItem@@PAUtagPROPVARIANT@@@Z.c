/*
 * XREFs of ?_GetPropVariantForItem@CPublishedItemsFolder@@AAEJPAUIShellItem@@PAUtagPROPVARIANT@@@Z @ 0x69B4BDEA
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropertyStore@@@Z @ 0x69B4B0A9 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AAEJPAUIPublishedItemDescription@@PAPAUIPropert.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPublishedItemsFolder::_GetPropVariantForItem@<eax>(
        int a1@<edi>,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3)
{
  int inited; // ebx
  IStream *v5; // eax
  IStream *v6; // edi
  void *v9; // [esp+Ch] [ebp-8h] BYREF

  inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             &_GUID_00000109_0000_0000_c000_000000000046,
             &v9);
  if ( inited >= 0 )
  {
    v5 = SHCreateMemStream(0, 0);
    v6 = v5;
    if ( v5 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, IStream *, _DWORD, int))(*(_DWORD *)v9 + 24))(
                 *(_DWORD *)(*(_DWORD *)v9 + 24),
                 v9,
                 v5,
                 0,
                 a1);
      if ( inited >= 0 )
      {
        IStream_Reset(v6);
        inited = InitPropVariantFromStreamAsBlob(v6, a3);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden)))v6->Release)(v6->Release);
    }
    else
    {
      inited = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return inited;
}
