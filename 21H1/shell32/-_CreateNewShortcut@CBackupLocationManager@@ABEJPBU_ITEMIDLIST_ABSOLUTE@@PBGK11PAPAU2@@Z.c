/*
 * XREFs of ?_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z @ 0x69C3B5D4
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3BACF (-_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A (-s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z @ 0x69C3C1AA (-s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z.c)
 */

int __userpurge CBackupLocationManager::_CreateNewShortcut@<eax>(
        CBackupLocationManager *this@<ecx>,
        int a2@<esi>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8)
{
  int NewFile; // edi
  int v9; // esi
  unsigned int v11; // [esp+0h] [ebp-440h]
  unsigned __int16 *v12; // [esp+0h] [ebp-440h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-440h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-43Ch]
  unsigned int v15; // [esp+4h] [ebp-43Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-43Ch]
  __int16 v17[4]; // [esp+8h] [ebp-438h] BYREF
  const unsigned __int16 *v18; // [esp+10h] [ebp-430h]
  CBackupLocationManager *v19; // [esp+18h] [ebp-428h]
  struct _ITEMIDLIST_ABSOLUTE **v20; // [esp+1Ch] [ebp-424h]
  unsigned __int16 *v21; // [esp+20h] [ebp-420h]
  void *v22; // [esp+24h] [ebp-41Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-418h] BYREF
  WCHAR pszPath[260]; // [esp+2Ch] [ebp-414h] BYREF
  unsigned __int16 v25[260]; // [esp+234h] [ebp-20Ch] BYREF

  v22 = a3;
  v19 = this;
  v21 = a4;
  v20 = a8;
  NewFile = StringCchCopyW(260, (char *)v25, a6, v11, v14);
  if ( NewFile < 0 )
    return NewFile;
  NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v12, v15);
  if ( NewFile < 0 )
    return NewFile;
  NewFile = CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( NewFile < 0 )
    return NewFile;
  NewFile = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int))(*(_DWORD *)ppv + 20))(
              *(_DWORD *)(*(_DWORD *)ppv + 20),
              ppv,
              v22,
              a2);
  if ( NewFile >= 0 )
  {
    if ( a7 )
    {
      NewFile = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                  **(_DWORD **)ppv,
                  ppv,
                  &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &v22);
      if ( NewFile < 0 )
        goto LABEL_17;
      v17[0] = 31;
      v9 = *(_DWORD *)v22;
      v18 = a7;
      NewFile = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, __int16 *))(v9 + 24))(
                  *(_DWORD *)(v9 + 24),
                  v22,
                  &PKEY_AppUserModel_ID,
                  v17);
      if ( NewFile >= 0 )
        NewFile = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 28))(*(_DWORD *)(*(_DWORD *)v22 + 28), v22);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
    }
    if ( NewFile >= 0 )
    {
      if ( (a5 & 0x400000) == 0 || (a5 & 0x20000000) != 0 )
      {
LABEL_15:
        if ( NewFile >= 0 )
          NewFile = CBackupLocationManager::_PersistLnk(v19, (struct IShellLinkW *)ppv, v25, v20);
        goto LABEL_17;
      }
      NewFile = StringCchCopyW(260, (char *)pszPath, v21, (unsigned int)v13, v16);
      if ( NewFile >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
        NewFile = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 36))(
                    *(_DWORD *)(*(_DWORD *)ppv + 36),
                    ppv,
                    pszPath);
        goto LABEL_15;
      }
    }
  }
LABEL_17:
  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( NewFile >= 0 )
    CBackupLocationManager::s_CopyLocalizedName(v13, v16);
  return NewFile;
}
