/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF4C2
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101DF1B0 (-GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YG?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@I@Z @ 0x101DEA9D (--$make_unique_nothrow@$$BY0A@G@wil@@YG-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 */

int __thiscall IsGameManager::GetGlobalStringFromGameConfigStore(_DWORD **this, int a2, HSTRING *a3)
{
  int v4; // edi
  int v5; // eax
  WCHAR **unique; // eax
  WCHAR *v7; // ebx
  void *v8; // eax
  void *v9; // eax
  void *v10; // eax
  size_t v12; // [esp-4h] [ebp-13Ch]
  unsigned int v13; // [esp+0h] [ebp-138h]
  const char *v14; // [esp+4h] [ebp-134h]
  int v15; // [esp+8h] [ebp-130h]
  void *v17; // [esp+1Ch] [ebp-11Ch] BYREF
  UINT32 length; // [esp+20h] [ebp-118h] BYREF
  WCHAR sourceString[136]; // [esp+24h] [ebp-114h] BYREF
  int v20; // [esp+134h] [ebp-4h]
  void *retaddr; // [esp+13Ch] [ebp+4h]

  LODWORD(v12) = 256;
  v4 = 0;
  memset(sourceString, 0, v12);
  length = 256;
  v20 = 0;
  if ( *a3 )
  {
    WindowsDeleteString(*a3);
    *a3 = 0;
  }
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, int, WCHAR *, UINT32 *))(*this[3] + 40))(
         *(_DWORD *)(*this[3] + 40),
         this[3],
         5,
         sourceString,
         &length);
  if ( v5 == -2147024774 )
  {
    unique = (WCHAR **)wil::make_unique_nothrow<unsigned short [0]>(&v17, length >> 1);
    v7 = *unique;
    *unique = 0;
    v8 = v17;
    v17 = 0;
    if ( v8 )
      operator delete[](v8);
    if ( !v7 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        1375,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (void *)0x8007000E,
        v13,
        v14,
        v15);
      return v4;
    }
    if ( (*(int (__thiscall **)(_DWORD, _DWORD *, int, WCHAR *, UINT32 *))(*this[3] + 40))(
           *(_DWORD *)(*this[3] + 40),
           this[3],
           5,
           v7,
           &length) >= 0 )
    {
      v9 = (void *)Windows::Internal::String::Initialize(a3, v7, length);
      if ( (int)v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v9,
          v13,
          v14,
          v15);
    }
  }
  else
  {
    v7 = 0;
    if ( v5 >= 0 )
    {
      v10 = (void *)Windows::Internal::String::Initialize(a3, sourceString, length);
      if ( (int)v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v10,
          v13,
          v14,
          v15);
    }
  }
  if ( v7 )
    operator delete[](v7);
  return v4;
}
