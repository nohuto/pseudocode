/*
 * XREFs of ?UpdateGameLastRunTime@IsGameManager@@AAEJU_GUID@@@Z @ 0x101E05C8
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall IsGameManager::UpdateGameLastRunTime(IsGameManager *this, struct _GUID a2)
{
  void *v4; // eax
  const void *v5; // ecx
  void *v6; // esi
  void *v7; // eax
  bool v8; // sf
  void *v9; // [esp+0h] [ebp-38h]
  unsigned int v10; // [esp+0h] [ebp-38h]
  struct _SECURITY_ATTRIBUTES *v11; // [esp+4h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-34h]
  const char *v13; // [esp+8h] [ebp-30h]
  _FILETIME v14; // [esp+10h] [ebp-28h] BYREF
  _FILETIME FileTime; // [esp+1Ch] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+24h] [ebp-14h] BYREF
  void *retaddr; // [esp+3Ch] [ebp+4h]

  GetSystemTime(&SystemTime);
  if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     (int)retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                     v9,
                     (unsigned int)v11,
                     v13);
  v14 = FileTime;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, int, _FILETIME *, int))(**((_DWORD **)this + 3) + 36))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 36),
                 *((_DWORD *)this + 3),
                 a2.Data1,
                 *(_DWORD *)&a2.Data2,
                 *(_DWORD *)a2.Data4,
                 *(_DWORD *)&a2.Data4[4],
                 2,
                 &v14,
                 8);
  v6 = v4;
  if ( (int)v4 >= 0 )
  {
    v7 = (void *)_RegSetKeyValueWithSDDL(
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                   HKEY_CURRENT_USER,
                   (const WCHAR *)&stru_1007A474,
                   3u,
                   (BYTE *)&FileTime,
                   8u,
                   v5,
                   (unsigned int)v9,
                   v11);
    v8 = (int)v7 < 0;
    if ( (int)v7 > 0 )
    {
      v7 = (void *)((unsigned __int16)v7 | 0x80070000);
      v8 = (int)v7 < 0;
    }
    if ( v8 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7,
        v10,
        v12,
        (int)v13);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2576,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v4,
      (unsigned int)v9,
      (const char *)v11,
      (int)v13);
    return v6;
  }
}
