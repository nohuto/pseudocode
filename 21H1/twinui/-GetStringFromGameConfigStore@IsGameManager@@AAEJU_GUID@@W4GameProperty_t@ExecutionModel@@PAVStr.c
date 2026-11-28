/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Internal@Windows@@@Z @ 0x100B7495 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AAEJKPA_N0PAKPAU_GUID@@PAVString@Inte.c)
 *     ?GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101DF1B0 (-GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YG?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@I@Z @ 0x101DEA9D (--$make_unique_nothrow@$$BY0A@G@wil@@YG-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z @ 0x101E035D (-TrimEnd@String@Internal@Windows@@QBEJABV123@PAV123@@Z.c)
 */

HRESULT __thiscall IsGameManager::GetStringFromGameConfigStore(
        HSTRING this,
        int a2,
        HSTRING *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v8; // eax
  unsigned int v9; // edx
  const WCHAR **unique; // eax
  const WCHAR *v11; // esi
  void *v12; // eax
  HRESULT v13; // esi
  int (__thiscall *v14)(_DWORD, _DWORD, int, int, int, int, int, PCNZWCH, unsigned int *); // ecx
  int v15; // eax
  HSTRING v16; // edi
  void *v17; // eax
  void *v18; // ecx
  int v19; // edx
  WCHAR *v20; // eax
  size_t v22; // [esp-4h] [ebp-13Ch]
  unsigned int v23; // [esp+0h] [ebp-138h]
  const char *v24; // [esp+4h] [ebp-134h]
  int v25; // [esp+8h] [ebp-130h]
  void *v26; // [esp+10h] [ebp-128h] BYREF
  PCNZWCH sourceString; // [esp+14h] [ebp-124h]
  unsigned int v28; // [esp+18h] [ebp-120h] BYREF
  HSTRING v29; // [esp+1Ch] [ebp-11Ch] BYREF
  HSTRING string; // [esp+20h] [ebp-118h] BYREF
  WCHAR v31[136]; // [esp+24h] [ebp-114h] BYREF
  int v32; // [esp+134h] [ebp-4h]
  int retaddr; // [esp+13Ch] [ebp+4h]

  v29 = this;
  string = (HSTRING)a3;
  LODWORD(v22) = 256;
  memset(v31, 0, v22);
  v28 = 256;
  sourceString = 0;
  v32 = 0;
  if ( *a3 )
  {
    WindowsDeleteString(*a3);
    *a3 = 0;
  }
  v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int, int, WCHAR *, unsigned int *))(**((_DWORD **)this + 3)
                                                                                               + 32))(
         *(_DWORD *)(**((_DWORD **)this + 3) + 32),
         *((_DWORD *)this + 3),
         a4,
         a5,
         a6,
         a7,
         a2,
         v31,
         &v28);
  v9 = v28 >> 1;
  v28 = 2 * (v28 >> 1);
  if ( v8 == -2147024774 )
  {
    unique = (const WCHAR **)wil::make_unique_nothrow<unsigned short [0]>(&v26, v9);
    LOBYTE(v32) = 1;
    v11 = *unique;
    *unique = 0;
    LOBYTE(v32) = 0;
    v12 = v26;
    sourceString = v11;
    v26 = 0;
    if ( v12 )
      operator delete[](v12);
    if ( !v11 )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        1333,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (void *)0x8007000E,
        v23,
        v24,
        v25);
      goto LABEL_25;
    }
    v14 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int, int, PCNZWCH, unsigned int *))(**((_DWORD **)v29 + 3)
                                                                                                 + 32);
    v15 = v14(v14, *((_DWORD *)v29 + 3), a4, a5, a6, a7, a2, sourceString, &v28);
    v16 = string;
    if ( v15 >= 0 )
    {
      v17 = (void *)Windows::Internal::String::Initialize((HSTRING *)string, sourceString, v28 >> 1);
      v18 = (void *)retaddr;
      if ( (int)v17 < 0 )
        goto LABEL_13;
    }
  }
  else
  {
    v16 = string;
    if ( v8 >= 0 )
    {
      v17 = (void *)Windows::Internal::String::Initialize((HSTRING *)string, v31, v9);
      v18 = (void *)retaddr;
      if ( (int)v17 < 0 )
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          v18,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v17,
          v23,
          v24,
          v25);
    }
  }
  v29 = 0;
  string = 0;
  LOBYTE(v32) = 3;
  v13 = Windows::Internal::String::Initialize(&v29, &dword_1003E73C, 1u);
  if ( v13 >= 0 )
  {
    if ( Windows::Internal::String::TrimEnd(
           v16,
           (const struct Windows::Internal::String *)&v29,
           (struct Windows::Internal::String *)&string) < 0
      || (v13 = Windows::Internal::String::Initialize((HSTRING *)v16, &string), v13 >= 0) )
    {
      v13 = 0;
      goto LABEL_21;
    }
    v19 = 1356;
  }
  else
  {
    v19 = 1352;
  }
  wil::details::in1diag3::Return_Hr(
    v19,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (void *)v13,
    v23,
    v24,
    v25);
LABEL_21:
  LOBYTE(v32) = 2;
  if ( string )
    WindowsDeleteString(string);
  LOBYTE(v32) = 0;
  if ( v29 )
    WindowsDeleteString(v29);
LABEL_25:
  v32 = -1;
  v20 = (WCHAR *)sourceString;
  sourceString = 0;
  if ( v20 )
    operator delete[](v20);
  return v13;
}
