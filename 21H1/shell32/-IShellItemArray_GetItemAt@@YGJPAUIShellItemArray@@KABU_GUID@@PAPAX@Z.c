/*
 * XREFs of ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620 (-_SelectionHasFolderJunction@CDefView@@AAEHXZ.c)
 *     _DoesBoundedItemArrayMatchAQS@20 @ 0x69A6434C (_DoesBoundedItemArrayMatchAQS@20.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A990B0 (-GetState@CRemoveMediaServerCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?InvokeSearchStoreCommand@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A500 (-InvokeSearchStoreCommand@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z @ 0x69A9CC6F (-_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z.c)
 *     ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0 (-_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537 (-_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AAEJXZ @ 0x69B3FAC8 (-CheckForWriteAccess@CSummaryPage@@AAEJXZ.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AAEHXZ @ 0x69B4094F (-_EnableCreateCopy@CSummaryPage@@AAEHXZ.c)
 *     ?_OpenFirstItem@CSummaryPage@@AAEJXZ @ 0x69B4115B (-_OpenFirstItem@CSummaryPage@@AAEJXZ.c)
 *     ?GetState@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B94790 (-GetState@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IShellItemArray_GetItemAt@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellItemArray *a3,
        _DWORD *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         a1,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, void *, struct IShellItemArray *, _DWORD *))v8)(**(_DWORD **)v8, v8, a3, a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
