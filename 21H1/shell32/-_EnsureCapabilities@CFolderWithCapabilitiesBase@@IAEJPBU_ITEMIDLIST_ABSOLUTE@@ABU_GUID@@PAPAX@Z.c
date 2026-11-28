/*
 * XREFs of ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B6A1E7
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_ENUM_MODE@@PAPAUIPropertyStore@@@Z @ 0x69B69EED (-_CreateItemPropertyStore@COtherUsersFolder@@AAEJPBG0PAUIObjectWithOwner@@PAUIBindCtx@@W4FOLDER_.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAUIPropertyStore@@@Z @ 0x69C630AA (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CFolderWithCapabilitiesBase::_EnsureCapabilities(
        CFolderWithCapabilitiesBase *this,
        const ITEMIDLIST *pidl,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // edx
  HRESULT v6; // edi
  void *v7; // ecx
  _DWORD **v8; // ecx
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v4 = a4;
  *a4 = 0;
  v6 = -2147467259;
  if ( !*((_BYTE *)this + 4) )
  {
    v6 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      *((_BYTE *)this + 4) = 1;
      v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             0,
             &BHID_SFObject,
             &_GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
             (char *)this + 8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    v4 = a4;
  }
  v8 = (_DWORD **)*((_DWORD *)this + 2);
  if ( v8 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v8)(
             **v8,
             v8,
             &_GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
             v4);
  return v6;
}
