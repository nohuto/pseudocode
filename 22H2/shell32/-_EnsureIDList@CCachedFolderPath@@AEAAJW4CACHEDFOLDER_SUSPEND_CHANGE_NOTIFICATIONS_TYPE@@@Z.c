/*
 * XREFs of ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180426220
 * Callers:
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180423ED0 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA190 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFolderPath::_EnsureIDList(__int64 a1, int a2)
{
  int DataAndFlags; // ebx
  LPITEMIDLIST *v3; // rdi
  const WCHAR *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  struct _WIN32_FIND_DATAW v14; // [rsp+58h] [rbp-B0h] BYREF

  DataAndFlags = 0;
  v3 = (LPITEMIDLIST *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v4 = *(const WCHAR **)(a1 + 16);
    if ( a2 == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v7 = -1LL;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v7;
      while ( v4[v7] );
      DataAndFlags = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v4, v7, v10, (char **)&pszPath);
      if ( DataAndFlags < 0 )
        goto LABEL_8;
      v4 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
    v14.dwFileAttributes = 16;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v4, &v14, v8, v3);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  return (unsigned int)DataAndFlags;
}
