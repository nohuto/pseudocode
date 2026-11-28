/*
 * XREFs of ?GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z @ 0x100B7378
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@UAGJKPAVString@Internal@Windows@@@Z @ 0x100B7300 (-GetPathProcessNameFromProcessId@IsGameManager@@UAGJKPAVString@Internal@Windows@@@Z.c)
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AAEJKU_GUID@@@Z @ 0x101E0521 (-UpdateGameFullPathInGameConfigStore@IsGameManager@@AAEJKU_GUID@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall IsGameManager::GetProcessFullPathFromProcessId(
        IsGameManager *this,
        DWORD dwProcessId,
        struct Windows::Internal::String *a3)
{
  int v3; // ebx
  HANDLE v4; // esi
  int LastErrorFailHr; // eax
  int v6; // edi
  void *v7; // eax
  size_t v9; // [esp-4h] [ebp-854h]
  HSTRING v10; // [esp-4h] [ebp-854h]
  void *v11; // [esp+0h] [ebp-850h]
  const char *v12; // [esp+4h] [ebp-84Ch]
  const char *v13; // [esp+8h] [ebp-848h]
  BOOL (__stdcall *v14)(HANDLE); // [esp+10h] [ebp-840h] BYREF
  HSTRING string; // [esp+14h] [ebp-83Ch] BYREF
  DWORD dwSize; // [esp+18h] [ebp-838h] BYREF
  struct Windows::Internal::String *v17; // [esp+1Ch] [ebp-834h] BYREF
  WCHAR ExeName[1046]; // [esp+20h] [ebp-830h] BYREF
  int v19; // [esp+84Ch] [ebp-4h]
  int retaddr; // [esp+854h] [ebp+4h]

  v3 = 0;
  LODWORD(v9) = 2080;
  v17 = a3;
  memset(ExeName, 0, v9);
  dwSize = 1040;
  v19 = -1;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  v19 = -1;
  if ( !v4 )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
LABEL_5:
    v6 = LastErrorFailHr;
LABEL_9:
    v3 = v6;
    goto LABEL_10;
  }
  if ( !QueryFullProcessImageNameW(v4, 0, ExeName, &dwSize) )
  {
    LastErrorFailHr = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        v11,
                        (unsigned int)v12,
                        v13);
    goto LABEL_5;
  }
  v7 = (void *)WindowsCreateString(ExeName, dwSize, &string);
  v6 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v7,
      (unsigned int)v11,
      v12,
      (int)v13);
    goto LABEL_9;
  }
  v10 = *(HSTRING *)v17;
  *(_DWORD *)v17 = string;
  WindowsDeleteString(v10);
LABEL_10:
  v19 = 2;
  if ( v4 && v4 != (HANDLE)-1 )
  {
    v14 = CloseHandle;
    v17 = (struct Windows::Internal::String *)v4;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v17);
  }
  return v3;
}
