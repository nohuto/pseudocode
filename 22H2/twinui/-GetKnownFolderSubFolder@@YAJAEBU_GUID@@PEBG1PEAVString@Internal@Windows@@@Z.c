/*
 * XREFs of ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18002B2FC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180028F98 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18002D244 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18002D924 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

__int64 __fastcall GetKnownFolderSubFolder(
        KNOWNFOLDERID *rfid,
        PCWSTR pszMore,
        PCWSTR a3,
        struct Windows::Internal::String *this)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszPathOut[520]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  ppszPath = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !this )
  {
    v9 = -2147467261;
    v12 = 132LL;
    v11 = 2147500035LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v11);
    goto LABEL_7;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
  v14 = -1LL;
  v15 = -1LL;
  v8 = SHGetKnownFolderPath(rfid, 0x8000u, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 134LL;
    goto LABEL_14;
  }
  v8 = PathCchCombine(pszPathOut, 0x208uLL, ppszPath, pszMore);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 136LL;
    goto LABEL_14;
  }
  if ( a3 )
  {
    v8 = PathCchCombine(pszPathOut, 0x208uLL, pszPathOut, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v12 = 140LL;
LABEL_14:
      v11 = (unsigned int)v8;
      goto LABEL_15;
    }
  }
  v8 = Windows::Internal::String::_InitializeHelper(this, (const unsigned __int16 *)pszPathOut);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 143LL;
    goto LABEL_14;
  }
  v9 = 0;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszPath);
  return v9;
}
