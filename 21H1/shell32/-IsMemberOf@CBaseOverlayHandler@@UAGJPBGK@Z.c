/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UAGJPBGK@Z @ 0x69BD9290
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x69A768BC (-IsPathUnderStorageProviderAndShowsState@@YGJPBGPA_NPAPAUIStorageProviderInfo@@W4StorageProvider.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z @ 0x69BD9463 (-_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z.c)
 */

int __stdcall CBaseOverlayHandler::IsMemberOf(CBaseOverlayHandler *this, const unsigned __int16 *a2, IBindCtx *a3)
{
  int v3; // ebp
  bool v4; // bl
  bool v5; // bh
  int v6; // ecx
  int v7; // esi
  _DWORD *v8; // ecx
  _DWORD *v9; // eax
  uintptr_t v11; // [esp-8h] [ebp-34h]
  const struct _GUID *v12; // [esp+0h] [ebp-2Ch]
  void **v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+10h] [ebp-1Ch] BYREF
  bool v15; // [esp+17h] [ebp-15h] BYREF
  struct IShellItem *v16[5]; // [esp+18h] [ebp-14h] BYREF

  v4 = 0;
  v5 = 0;
  v16[0] = 0;
  v15 = 0;
  v16[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
  HIDWORD(v11) = v16;
  LODWORD(v11) = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  if ( SHSimpleItemFromAttributes(a3, a2, v11, v12, v13) >= 0 )
  {
    v5 = IsItemUnderStorageProvider(0, (int)v16[0], v3);
    IsPathUnderStorageProviderAndShowsState((int)a2, &v15, 0, v6);
    v4 = v15;
  }
  v7 = 1;
  if ( v5 && !v4 && CBaseOverlayHandler::_GetItemStatus(this, v16[0], (enum ItemSyncStatus *)&v14) >= 0 )
  {
    if ( *((_DWORD *)this + 2) == v14 )
    {
LABEL_12:
      v7 = 0;
    }
    else
    {
      v8 = (_DWORD *)*((_DWORD *)this + 3);
      v9 = &v8[*((_DWORD *)this + 4)];
      while ( v8 != v9 )
      {
        if ( *v8 == v14 )
          goto LABEL_12;
        ++v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
  return v7;
}
