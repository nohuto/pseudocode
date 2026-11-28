/*
 * XREFs of ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7
 * Callers:
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4 (-FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64 (-BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x69A97851 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x69B89674 (BindCtx_RegisterFolderEnumMode.c)
 *     ?GetOtherUsersParsingName@@YGJPBG0PAPAG@Z @ 0x69B8B2FD (-GetOtherUsersParsingName@@YGJPBG0PAPAG@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z @ 0x69B8B6D8 (-GetUsersFilesDescriptionFromPayload@@YGJPBG00ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z @ 0x69B8B7A6 (-IUnknown_GetOwnerDisplayName@@YGJPAUIUnknown@@PAPAG@Z.c)
 */

HRESULT __thiscall GetIDListAndUserFromPayload(
        IUnknown *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        LPITEMIDLIST *a5,
        _DWORD *a6)
{
  HRESULT UsersFilesDescriptionFromPayload; // edi
  int v7; // eax
  int v8; // eax
  void *v9; // ebx
  const struct _GUID *v11; // [esp+0h] [ebp-40h]
  struct IUnknown *v12; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-40h]
  void **v14; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-3Ch]
  struct IBindCtx **v16; // [esp+4h] [ebp-3Ch]
  HLOCAL hMem; // [esp+14h] [ebp-2Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-28h]
  void *v19; // [esp+1Ch] [ebp-24h] BYREF
  LPBC ppbc; // [esp+20h] [ebp-20h] BYREF
  void *v21; // [esp+24h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-18h] BYREF
  _DWORD v23[2]; // [esp+2Ch] [ebp-14h] BYREF
  const wchar_t *v24; // [esp+34h] [ebp-Ch]
  int v25; // [esp+38h] [ebp-8h]

  punk = this;
  *a5 = 0;
  if ( a6 )
    *a6 = 0;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(
                                       a3,
                                       (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                                       (const unsigned __int16 *)&v21,
                                       v11,
                                       v14);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    UsersFilesDescriptionFromPayload = IUnknown_GetOwnerDisplayName(v12, v15);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      v19 = 0;
      if ( a4 )
      {
        v23[0] = L"UsersFilesDescription";
        v23[1] = v21;
        v24 = L"GHOSTED:1";
        if ( a4 != 1 )
          v24 = L"GHOSTED:0";
        v25 = 0;
        v7 = BindCtx_RegisterObjectParams(
               (int)v23,
               0,
               (struct IBindCtx *)2,
               (CThreadBindCtx **)&v19,
               (unsigned int)v13,
               v16);
      }
      else
      {
        v7 = BindCtx_CreateWithObjectParam_4((int)L"UsersFilesDescription", (int)v21, (LPBC *)&v19);
      }
      UsersFilesDescriptionFromPayload = v7;
      if ( v7 < 0 )
      {
        v9 = pv;
      }
      else
      {
        v8 = BindCtx_RegisterFolderEnumMode(v19, &ppbc);
        v9 = pv;
        UsersFilesDescriptionFromPayload = v8;
        if ( v8 >= 0 )
        {
          UsersFilesDescriptionFromPayload = GetOtherUsersParsingName(
                                               (const unsigned __int16 *)&hMem,
                                               v13,
                                               (unsigned __int16 **)v16);
          if ( UsersFilesDescriptionFromPayload >= 0 )
          {
            UsersFilesDescriptionFromPayload = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, LPBC, HLOCAL, _DWORD, LPVOID *, _DWORD))punk->__vftable[1].QueryInterface)(
                                                 punk->__vftable[1].QueryInterface,
                                                 punk,
                                                 0,
                                                 ppbc,
                                                 hMem,
                                                 0,
                                                 &pv,
                                                 0);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(punk, (LPCITEMIDLIST)pv, a5);
              if ( UsersFilesDescriptionFromPayload >= 0 && a6 )
              {
                *a6 = v9;
                v9 = 0;
              }
              CoTaskMemFree(pv);
            }
            LocalFree(hMem);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      }
      CoTaskMemFree(v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  return UsersFilesDescriptionFromPayload;
}
