/*
 * XREFs of ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CGXPAXE@Z @ 0x100B3210 (-DirChangeCallback@IsGameManager@@CGXPAXE@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89 (-Initialize@String@Internal@Windows@@QAEJPBGI@Z.c)
 */

HRESULT __thiscall IsGameManager::RegisterKGLLocationForNotifications(
        IsGameManager *this,
        struct KGLUpdateLocationInfo *Context)
{
  void *v2; // eax
  void *v3; // eax
  const WCHAR *StringRawBuffer; // eax
  HANDLE v5; // ebx
  HRESULT v6; // esi
  const WCHAR *v8; // eax
  UINT32 v9; // ecx
  const WCHAR *v10; // eax
  HSTRING v11; // [esp-8h] [ebp-20h]
  HSTRING v12; // [esp-8h] [ebp-20h]
  void *v13; // [esp+0h] [ebp-18h]
  const char *v14; // [esp+4h] [ebp-14h]
  const char *v15; // [esp+8h] [ebp-10h]
  HANDLE phNewWaitObject; // [esp+10h] [ebp-8h] BYREF
  UINT32 length; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v2 = (void *)_InterlockedExchange((volatile __int32 *)Context + 6, -1);
  phNewWaitObject = v2;
  if ( v2 != (void *)-1 )
    UnregisterWait(v2);
  v3 = (void *)_InterlockedExchange((volatile __int32 *)Context + 5, -1);
  if ( v3 != (void *)-1 )
    FindCloseChangeNotification(v3);
  v11 = (HSTRING)*((_DWORD *)Context + 8);
  *((_DWORD *)Context + 4) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v11, 0);
  v5 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v6 = Windows::Internal::String::Initialize((HSTRING *)Context + 9, (HSTRING *)Context + 8);
  if ( v6 < 0 )
    goto LABEL_15;
  if ( v5 != (HANDLE)-1 )
    goto LABEL_7;
  v8 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 9), &length);
  if ( !length )
    goto LABEL_14;
  v9 = length - 1;
  if ( length == 1 )
    goto LABEL_14;
  do
  {
    if ( v8[v9] == 92 )
      break;
    --v9;
  }
  while ( v9 );
  if ( !v9 )
  {
LABEL_14:
    v6 = -2147418113;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)v6,
      (unsigned int)v13,
      v14,
      (int)v15);
    return v6;
  }
  v6 = Windows::Internal::String::Initialize((HSTRING *)Context + 9, v8, v9);
  if ( v6 < 0 )
    goto LABEL_15;
  v12 = (HSTRING)*((_DWORD *)Context + 9);
  *((_DWORD *)Context + 4) = 1;
  v10 = WindowsGetStringRawBuffer(v12, 0);
  v5 = FindFirstChangeNotificationW(v10, 0, 0x117u);
  if ( v5 == (HANDLE)-1 )
    return wil::details::GetLastErrorFailHr();
LABEL_7:
  if ( _InterlockedCompareExchange((volatile signed __int32 *)Context + 5, (signed __int32)v5, -1) != -1 )
    FindCloseChangeNotification(v5);
  if ( !RegisterWaitForSingleObject(
          &phNewWaitObject,
          *((HANDLE *)Context + 5),
          (WAITORTIMERCALLBACK)IsGameManager::DirChangeCallback,
          Context,
          0xFFFFFFFF,
          8u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
             v13,
             (unsigned int)v14,
             v15);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)Context + 6, (signed __int32)phNewWaitObject, -1) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0;
}
