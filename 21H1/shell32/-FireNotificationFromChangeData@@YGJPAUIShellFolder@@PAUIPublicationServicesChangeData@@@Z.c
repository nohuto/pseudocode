/*
 * XREFs of ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636 (-TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 */

int __fastcall FireNotificationFromChangeData(void *a1, void *a2)
{
  int IDListAndUserFromPayload; // ebx
  const unsigned __int16 *v4; // ecx
  ITEMIDLIST *v5; // edi
  struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+0h] [ebp-458h]
  const struct _GUID *v8; // [esp+0h] [ebp-458h]
  unsigned __int16 *v9; // [esp+4h] [ebp-454h]
  void **v10; // [esp+4h] [ebp-454h]
  LPVOID v11; // [esp+Ch] [ebp-44Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-448h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-444h] BYREF
  LPVOID v14; // [esp+18h] [ebp-440h] BYREF
  void *v15; // [esp+1Ch] [ebp-43Ch] BYREF
  unsigned int v16; // [esp+20h] [ebp-438h] BYREF
  unsigned int v17[130]; // [esp+24h] [ebp-434h] BYREF
  unsigned int v18[130]; // [esp+22Ch] [ebp-22Ch] BYREF
  unsigned int v19[8]; // [esp+434h] [ebp-24h] BYREF

  v15 = a1;
  v14 = a2;
  IDListAndUserFromPayload = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 32))(
                               *(_DWORD *)(*(_DWORD *)a2 + 32),
                               a2,
                               &v16);
  if ( IDListAndUserFromPayload >= 0 )
  {
    IDListAndUserFromPayload = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)a2 + 24))(
                                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                                 a2,
                                 v19,
                                 16);
    if ( IDListAndUserFromPayload >= 0 )
    {
      IDListAndUserFromPayload = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)a2 + 16))(
                                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                                   a2,
                                   v18,
                                   260);
      if ( IDListAndUserFromPayload >= 0 )
      {
        IDListAndUserFromPayload = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)a2 + 20))(
                                     *(_DWORD *)(*(_DWORD *)a2 + 20),
                                     a2,
                                     v17,
                                     260);
        if ( IDListAndUserFromPayload >= 0 )
        {
          v5 = 0;
          pv = 0;
          if ( v16 - 1 > 2 )
          {
            IDListAndUserFromPayload = -2147467259;
LABEL_24:
            if ( IDListAndUserFromPayload >= 0 )
            {
              TraceIDList(v4, v7, v9);
              SHChangeNotify(4096, 0, v5, 0);
            }
            goto LABEL_26;
          }
          IDListAndUserFromPayload = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID *))(*(_DWORD *)v14 + 28))(
                                       *(_DWORD *)(*(_DWORD *)v14 + 28),
                                       v14,
                                       &v14);
          if ( IDListAndUserFromPayload < 0 )
          {
LABEL_26:
            CoTaskMemFree(v5);
            return IDListAndUserFromPayload;
          }
          IDListAndUserFromPayload = GetIDListAndUserFromPayload(v15, v19, v18, v14, 0, &pv, &v11);
          if ( IDListAndUserFromPayload < 0 )
          {
            v5 = (ITEMIDLIST *)pv;
            goto LABEL_22;
          }
          if ( v16 == 1 || v16 == 3 )
          {
            v5 = (ITEMIDLIST *)pv;
            ILRemoveLastID((LPITEMIDLIST)pv);
            if ( ConvertIDListEnumMode(v5, 0, &ppidl, v7, (struct _ITEMIDLIST_ABSOLUTE **)v9) >= 0 )
            {
              CoTaskMemFree(v5);
              v5 = ppidl;
            }
            if ( FindFirstUsersFilesDescriptionForUser(
                   (const WCHAR *)v18,
                   (const WCHAR *)v11,
                   (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   (const unsigned __int16 *)&v15,
                   v8,
                   v10) < 0 )
              ILRemoveLastID(v5);
            else
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
            goto LABEL_20;
          }
          if ( FindFirstUsersFilesDescriptionForUser(
                 (const WCHAR *)v18,
                 (const WCHAR *)v11,
                 (const unsigned __int16 *)&_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                 (const unsigned __int16 *)&v15,
                 (const struct _GUID *)v7,
                 (void **)v9) < 0 )
          {
            if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0, &ppidl) >= 0 )
            {
              CoTaskMemFree(pv);
              v5 = ppidl;
              goto LABEL_20;
            }
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
          }
          v5 = (ITEMIDLIST *)pv;
LABEL_20:
          CoTaskMemFree(v11);
LABEL_22:
          CoTaskMemFree(v14);
          goto LABEL_24;
        }
      }
    }
  }
  return IDListAndUserFromPayload;
}
