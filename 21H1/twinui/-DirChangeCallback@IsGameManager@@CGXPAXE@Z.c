/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CGXPAXE@Z @ 0x100B3210
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadKnownGameList@IsGameManager@@UAGXXZ @ 0x100B3140 (-ReloadKnownGameList@IsGameManager@@UAGXXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z @ 0x100B3941 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415 (-RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __stdcall IsGameManager::DirChangeCallback(PVOID Context, BOOLEAN a2)
{
  int v2; // ebx
  void (__stdcall *v3)(IsGameManager *); // edi
  const WCHAR *v4; // eax
  IsGameManager *v5; // ecx
  const WCHAR *v6; // eax
  void *v7; // ecx
  const WCHAR *StringRawBuffer; // eax
  void *v9; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-10h]
  void *v11; // [esp+0h] [ebp-10h]
  const char *v12; // [esp+4h] [ebp-Ch]
  const char *v13; // [esp+8h] [ebp-8h]
  HANDLE phNewWaitObject; // [esp+Ch] [ebp-4h] BYREF

  v2 = *((_DWORD *)Context + 5);
  GameDVRTraceProvider::IsGameManager_DirChangeCallback(v10);
  if ( IsGameManager::_pStaticThis && *((_BYTE *)IsGameManager::_pStaticThis + 32) != 1 )
  {
    if ( *(_DWORD *)Context == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 7), 0), PathFileExistsW(StringRawBuffer)) )
    {
      v3 = *(void (__stdcall **)(IsGameManager *))(*(_DWORD *)IsGameManager::_pStaticThis + 24);
      if ( v3 == IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(IsGameManager::_pStaticThis);
      else
        ((void (__thiscall *)(_DWORD, IsGameManager *))v3)(
          *(_DWORD *)(*(_DWORD *)IsGameManager::_pStaticThis + 24),
          IsGameManager::_pStaticThis);
    }
    v4 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 8), 0);
    if ( *((_DWORD *)Context + 4) == PathFileExistsW(v4)
      || (v6 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 9), 0), !PathFileExistsW(v6)) )
    {
      v9 = (void *)IsGameManager::RegisterKGLLocationForNotifications(v5, (struct KGLUpdateLocationInfo *)Context);
      if ( (int)v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v9,
          (unsigned int)v11,
          v12,
          (int)v13);
    }
    else if ( v2 == *((_DWORD *)Context + 5) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)Context + 5)) )
        wil::details::in1diag3::_Log_GetLastError(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v11,
          (unsigned int)v12,
          v13);
      phNewWaitObject = (HANDLE)-1;
      if ( RegisterWaitForSingleObject(
             &phNewWaitObject,
             *((HANDLE *)Context + 5),
             IsGameManager::DirChangeCallback,
             Context,
             0xFFFFFFFF,
             0xCu) )
      {
        v7 = (void *)_InterlockedExchange((volatile __int32 *)Context + 6, (__int32)phNewWaitObject);
        if ( v7 != (void *)-1 )
          UnregisterWait(v7);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v11,
          (unsigned int)v12,
          v13);
      }
    }
  }
}
