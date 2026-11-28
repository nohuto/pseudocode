/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 *     ?GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x69C38A91 (-GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z @ 0x69C3B5D4 (-_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F (-_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void (__thiscall *__userpurge CBackupLocationManager::CreateBackupLnk@<eax>(
        CBackupLocationManager *this@<ecx>,
        unsigned int a2@<ebx>,
        ITEMIDLIST *pidl2,
        struct _ITEMIDLIST_ABSOLUTE **a4))(_DWORD, LPVOID)
{
  void (__thiscall *NewShortcut)(_DWORD, LPVOID); // esi
  BOOL v5; // ebx
  unsigned __int16 *v6; // ebx
  HRESULT v7; // esi
  int v8; // eax
  size_t v10; // [esp-Ch] [ebp-650h]
  size_t v11; // [esp-Ch] [ebp-650h]
  size_t v12; // [esp-Ch] [ebp-650h]
  const WCHAR *v14; // [esp-4h] [ebp-648h]
  unsigned int v15; // [esp+0h] [ebp-644h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-644h]
  WCHAR *v17; // [esp+0h] [ebp-644h]
  unsigned int *v18; // [esp+4h] [ebp-640h]
  unsigned __int16 v20[2]; // [esp+10h] [ebp-634h] BYREF
  unsigned __int16 *v21; // [esp+14h] [ebp-630h]
  LPVOID pv; // [esp+18h] [ebp-62Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-628h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-624h] BYREF
  DWORD pcchOut; // [esp+24h] [ebp-620h] BYREF
  WCHAR pszOut[260]; // [esp+28h] [ebp-61Ch] BYREF
  WCHAR pszAssoc[260]; // [esp+230h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+438h] [ebp-20Ch] BYREF

  *a4 = 0;
  *(_DWORD *)v20 = 1614872576;
  NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))SHGetNameAndFlagsW(
                                                       (IBindCtx_vtbl *)0x8000,
                                                       pidl2,
                                                       pszAssoc,
                                                       0x104u,
                                                       v20,
                                                       v15,
                                                       v18);
  if ( (int)NewShortcut >= 0 )
  {
    v5 = 0;
    v21 = 0;
    if ( (*(_DWORD *)v20 & 0x40000000) == 0
      || CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0, 3u, &_GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) < 0 )
    {
      goto LABEL_32;
    }
    if ( GetAppIDFromIDList((int)ppv, pidl2, (unsigned __int16 *)&pv, &ppidl) >= 0 )
    {
      LOBYTE(v5) = *(_WORD *)pv != 0;
      if ( ppidl && *(_WORD *)pv )
        v21 = (unsigned __int16 *)pv;
      else
        CoTaskMemFree(pv);
    }
    NewShortcut = *(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8);
    NewShortcut(NewShortcut, ppv);
    if ( !v5 )
      goto LABEL_32;
    NewShortcut = 0;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0, &ppidl) >= 0 )
    {
      v5 = !ILIsParent(ppidl, pidl2, 0) && !ILIsParentByPath(ppidl, pidl2, 0);
      CoTaskMemFree(ppidl);
    }
    if ( !v5 || CBackupLocationManager::GetBackupPath(this, (unsigned __int16 **)&ppidl) < 0 )
    {
LABEL_32:
      v8 = SHILClone(a4, &pidl2->mkid.cb, (int)NewShortcut);
      v6 = v21;
      NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))v8;
      goto LABEL_33;
    }
    if ( (*(_DWORD *)v20 & 0x10000) != 0 )
    {
      NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))CBackupLocationManager::_DuplicateShortcut(
                                                           this,
                                                           pszAssoc,
                                                           &ppidl->mkid.cb,
                                                           a4);
    }
    else
    {
      NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))StringCchCopyW(260, (char *)pszPath, &ppidl->mkid.cb, a2, v16);
      if ( (int)NewShortcut >= 0 )
      {
        pcchOut = 260;
        v7 = AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0, pszOut, &pcchOut);
        if ( v7 >= 0 )
        {
          if ( !PathIsFileSpecW(pszOut) || PathCleanupSpec(v14, v17) < 0 )
            v7 = -2147467259;
          if ( v7 >= 0 )
          {
            HIDWORD(v10) = pszOut;
            LODWORD(v10) = 260;
            if ( PathCchAppend(pszPath, v10, v14) >= 0 )
              goto LABEL_30;
          }
        }
        HIDWORD(v11) = PathFindFileNameW(pszAssoc);
        LODWORD(v11) = 260;
        NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))PathCchAppend(pszPath, v11, v14);
        if ( (int)NewShortcut >= 0 )
        {
LABEL_30:
          HIDWORD(v12) = L".lnk";
          LODWORD(v12) = 260;
          NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))PathCchRenameExtension(pszPath, v12, v14);
          if ( (int)NewShortcut >= 0 )
          {
            v6 = v21;
            NewShortcut = (void (__thiscall *)(_DWORD, LPVOID))CBackupLocationManager::_CreateNewShortcut(
                                                                 this,
                                                                 (const struct _ITEMIDLIST_ABSOLUTE *)pidl2,
                                                                 pszAssoc,
                                                                 *(unsigned int *)v20,
                                                                 pszPath,
                                                                 v21,
                                                                 a4);
            goto LABEL_21;
          }
        }
      }
    }
    v6 = v21;
LABEL_21:
    CoTaskMemFree(ppidl);
LABEL_33:
    CoTaskMemFree(v6);
  }
  return NewShortcut;
}
