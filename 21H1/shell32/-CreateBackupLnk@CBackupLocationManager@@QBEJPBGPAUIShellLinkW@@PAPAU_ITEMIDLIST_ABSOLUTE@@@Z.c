/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38325
 * Callers:
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x69C38A91 (-GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3BACF (-_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z @ 0x69C3C1AA (-s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z.c)
 */

int __thiscall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        unsigned __int16 *a2,
        struct IShellLinkW *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int BackupPath; // esi
  size_t v7; // [esp-8h] [ebp-448h]
  size_t v8; // [esp-8h] [ebp-448h]
  WCHAR *v9; // [esp+0h] [ebp-440h]
  unsigned __int16 *v10; // [esp+4h] [ebp-43Ch]
  int v11; // [esp+8h] [ebp-438h]
  unsigned __int16 *v12; // [esp+14h] [ebp-42Ch] BYREF
  int v13; // [esp+18h] [ebp-428h]
  int v14; // [esp+1Ch] [ebp-424h]
  WCHAR pszPath[260]; // [esp+20h] [ebp-420h] BYREF
  WCHAR v16[266]; // [esp+228h] [ebp-218h] BYREF
  int v17; // [esp+43Ch] [ebp-4h]

  v12 = 0;
  v13 = 0;
  *a4 = 0;
  v14 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  BackupPath = CBackupLocationManager::GetBackupPath(this, &v12);
  if ( BackupPath >= 0 )
  {
    BackupPath = StringCchCopyW(260, (char *)v16, v12, (unsigned int)v9, v10);
    if ( BackupPath >= 0 )
    {
      BackupPath = StringCchCopyW(260, (char *)pszPath, a2, (unsigned int)v9, v10);
      if ( BackupPath >= 0 )
      {
        HIDWORD(v7) = L".lnk";
        LODWORD(v7) = 260;
        BackupPath = PathCchAppend(pszPath, v7, v9);
        if ( BackupPath >= 0 )
        {
          if ( PathCleanupSpec(v9, v10) >= 0 )
          {
            HIDWORD(v8) = pszPath;
            LODWORD(v8) = 260;
            BackupPath = PathCchAppend(v16, v8, v9);
            if ( BackupPath >= 0 )
            {
              BackupPath = CBackupLocationManager::s_ShouldCreateNewFile(v9, (unsigned int)v10);
              if ( BackupPath >= 0 )
              {
                BackupPath = CBackupLocationManager::_PersistLnk(this, a3, v16, a4);
                if ( BackupPath >= 0 )
                {
                  BackupPath = 0;
                  goto LABEL_12;
                }
              }
            }
          }
          else
          {
            BackupPath = -2147467259;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
    (void *)BackupPath,
    (unsigned int)v9,
    (const char *)v10,
    v11);
LABEL_12:
  v17 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return BackupPath;
}
