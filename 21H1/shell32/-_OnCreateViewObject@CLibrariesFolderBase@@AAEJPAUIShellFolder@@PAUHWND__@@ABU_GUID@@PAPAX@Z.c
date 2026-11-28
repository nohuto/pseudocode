/*
 * XREFs of ?_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C416AA
 * Callers:
 *     ?CreateViewObject@CPublishedItemsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B48EA0 (-CreateViewObject@CPublishedItemsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?OnCreateViewObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4A540 (-OnCreateViewObject@CLibrariesFolderBase@@UAGJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z @ 0x69C41E03 (-s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z @ 0x69C41E65 (-s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CLibrariesFolderBase::_OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        struct ITransferSource *a5)
{
  int v6; // eax
  int v7; // edi
  int Instance; // eax
  int v9; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  const struct _GUID *v13; // [esp+0h] [ebp-20h]
  const struct _GUID *v14; // [esp+0h] [ebp-20h]
  const struct _GUID *v15; // [esp+4h] [ebp-1Ch]
  void **v16; // [esp+4h] [ebp-1Ch]
  void **v17; // [esp+4h] [ebp-1Ch]
  void *v19; // [esp+18h] [ebp-8h] BYREF

  a5->lpVtbl = 0;
  if ( IsEqualGUID(v12, v15) )
  {
    if ( a2 )
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, const IID *const, void **), struct IShellFolder *, HWND, GUID *, void **))a2->lpVtbl->CreateViewObject)(
             a2->lpVtbl->CreateViewObject,
             a2,
             a3,
             &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v19);
    else
      v6 = (*(int (__thiscall **)(CLibrariesFolderBase *, HWND, GUID *, void **))(*(_DWORD *)this + 56))(
             this,
             a3,
             &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v19);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Instance = CLibrariesTransfer::s_CreateInstance(a5, v13, v16);
LABEL_13:
      v7 = Instance;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
  }
  else if ( IsEqualGUID(v13, (const struct _GUID *)v16) )
  {
    if ( a2 )
      v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, const IID *const, void **), struct IShellFolder *, HWND, GUID *, void **))a2->lpVtbl->CreateViewObject)(
             a2->lpVtbl->CreateViewObject,
             a2,
             a3,
             &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v19);
    else
      v9 = (*(int (__thiscall **)(CLibrariesFolderBase *, HWND, GUID *, void **))(*(_DWORD *)this + 56))(
             this,
             a3,
             &_GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v19);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Instance = CLibraryTransferHelper::s_CreateInstance((void **)&a5->lpVtbl, v14, v17);
      goto LABEL_13;
    }
  }
  else if ( a2 )
  {
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, const IID *const, void **), struct IShellFolder *, HWND, const struct _GUID *, struct ITransferSource *))a2->lpVtbl->CreateViewObject)(
             a2->lpVtbl->CreateViewObject,
             a2,
             a3,
             a4,
             a5);
  }
  else
  {
    return (*(int (__thiscall **)(CLibrariesFolderBase *, HWND, const struct _GUID *, struct ITransferSource *))(*(_DWORD *)this + 56))(
             this,
             a3,
             a4,
             a5);
  }
  return v7;
}
