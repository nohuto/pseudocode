/*
 * XREFs of ?GetTransfer@CLibrariesFolderBase@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C402E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z @ 0x69C41E03 (-s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CLibrariesFolderBase::GetTransfer(
        CLibrariesFolderBase *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        HWND a3,
        const struct _GUID *a4,
        struct ITransferSource *a5)
{
  int Instance; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-18h]
  void *v9; // [esp+14h] [ebp-8h] BYREF

  Instance = (*(int (__thiscall **)(char *, const struct _ITEMIDLIST_RELATIVE *, HWND, GUID *, void **))(*((_DWORD *)this - 2) + 76))(
               (char *)this - 8,
               a2,
               a3,
               &_GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               &v9);
  if ( Instance >= 0 )
  {
    Instance = CLibrariesTransfer::s_CreateInstance(a5, v7, v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return Instance;
}
