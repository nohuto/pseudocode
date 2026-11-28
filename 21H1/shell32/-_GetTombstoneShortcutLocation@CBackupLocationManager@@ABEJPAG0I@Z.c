/*
 * XREFs of ?_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z @ 0x699A1E08
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x699A008B (-GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 */

HRESULT __thiscall CBackupLocationManager::_GetTombstoneShortcutLocation(
        CBackupLocationManager *this,
        LPCWSTR pszPath,
        unsigned __int16 *a3,
        unsigned int a4)
{
  HRESULT TombstonePath; // esi
  size_t v7; // [esp-8h] [ebp-23Ch]
  unsigned int v8; // [esp+0h] [ebp-234h]
  PCWSTR v9; // [esp+0h] [ebp-234h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-230h]
  int v11; // [esp+8h] [ebp-22Ch]
  unsigned __int16 *v12; // [esp+10h] [ebp-224h] BYREF
  int v13; // [esp+14h] [ebp-220h]
  int v14; // [esp+18h] [ebp-21Ch]
  WCHAR pszUniqueName[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v16; // [esp+230h] [ebp-4h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v13 = -1;
  v14 = -1;
  TombstonePath = CBackupLocationManager::GetTombstonePath(this, &v12);
  if ( TombstonePath >= 0 )
  {
    StringCchCopyW(260, (char *)pszUniqueName, v12, v8, v10);
    HIDWORD(v7) = PathFindFileNameW(pszPath);
    LODWORD(v7) = 260;
    TombstonePath = PathCchAppend(pszUniqueName, v7, v9);
    if ( TombstonePath >= 0 )
    {
      if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszUniqueName, 0, 0) )
      {
        StringCchCopyW(261, (char *)a3, pszUniqueName, v8, v10);
        TombstonePath = 0;
        goto LABEL_7;
      }
      TombstonePath = -2147467259;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
    (void *)TombstonePath,
    v8,
    (const char *)v10,
    v11);
LABEL_7:
  v16 = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return TombstonePath;
}
