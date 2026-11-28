/*
 * XREFs of ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AAEJKU_GUID@@@Z @ 0x101E0521
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z @ 0x100B7378 (-GetProcessFullPathFromProcessId@IsGameManager@@AAEJKPAVString@Internal@Windows@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall IsGameManager::UpdateGameFullPathInGameConfigStore(
        IsGameManager *this,
        DWORD dwProcessId,
        struct _GUID a3)
{
  void *ProcessFullPathFromProcessId; // esi
  int v5; // edx
  HSTRING v6; // esi
  UINT32 StringLen; // edi
  PCWSTR StringRawBuffer; // eax
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  int v13; // [esp+10h] [ebp-14h]
  HSTRING string[3]; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  string[0] = 0;
  v15 = 0;
  ProcessFullPathFromProcessId = (void *)IsGameManager::GetProcessFullPathFromProcessId(
                                           this,
                                           dwProcessId,
                                           (struct Windows::Internal::String *)string);
  if ( (int)ProcessFullPathFromProcessId < 0 )
  {
    v5 = 2557;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      ProcessFullPathFromProcessId,
      v10,
      v11,
      v12);
    goto LABEL_7;
  }
  v6 = string[0];
  v13 = *((_DWORD *)this + 3);
  StringLen = WindowsGetStringLen(string[0]);
  StringRawBuffer = WindowsGetStringRawBuffer(v6, 0);
  ProcessFullPathFromProcessId = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, int, PCWSTR, UINT32))(*(_DWORD *)v13 + 36))(
                                           *(_DWORD *)(*(_DWORD *)v13 + 36),
                                           v13,
                                           a3.Data1,
                                           *(_DWORD *)&a3.Data2,
                                           *(_DWORD *)a3.Data4,
                                           *(_DWORD *)&a3.Data4[4],
                                           23,
                                           StringRawBuffer,
                                           2 * StringLen);
  if ( (int)ProcessFullPathFromProcessId < 0 )
  {
    v5 = 2559;
    goto LABEL_5;
  }
  ProcessFullPathFromProcessId = 0;
LABEL_7:
  v15 = -1;
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return ProcessFullPathFromProcessId;
}
