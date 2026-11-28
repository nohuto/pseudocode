/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QAEJK@Z @ 0x101E0762
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall GameBarWatchDog::GameBarActivated(char *Context, DWORD dwProcessId)
{
  int LastError; // edi
  void *v5; // ecx
  void *v6; // ecx
  HANDLE v7; // eax
  void *v8; // ecx
  void *v9; // edx
  void *v10; // ecx
  void *v11; // ecx
  void *v12; // ecx
  void *v13; // [esp+0h] [ebp-14h]
  const char *v14; // [esp+4h] [ebp-10h]
  const char *v15; // [esp+8h] [ebp-Ch]
  HANDLE v16; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !dwProcessId )
  {
    wil::details::in1diag3::Return_Hr(
      107,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      (void *)0x80070057,
      (unsigned int)v13,
      v14,
      (int)v15);
    return -2147024809;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(Context + 4));
  LastError = 0;
  if ( *((_DWORD *)Context + 8) )
  {
    UnregisterWait(*((HANDLE *)Context + 8));
    *((_DWORD *)Context + 8) = 0;
  }
  v5 = (void *)*((_DWORD *)Context + 7);
  if ( v5 )
  {
    *((_DWORD *)Context + 7) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v5) )
      CloseHandle(v6);
  }
  v7 = OpenProcess(0x100000u, 0, dwProcessId);
  v8 = (void *)*((_DWORD *)Context + 7);
  v16 = v7;
  *((_DWORD *)Context + 7) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v8) )
  {
    CloseHandle(v10);
    v9 = v16;
  }
  *((_DWORD *)Context + 7) = v9;
  if ( !v9 )
    goto LABEL_15;
  if ( !RegisterWaitForSingleObject((PHANDLE)Context + 8, v9, GameBarTerminationCallback, Context, 0xFFFFFFFF, 8u) )
  {
    *((_DWORD *)Context + 9) = 0;
    v11 = (void *)*((_DWORD *)Context + 7);
    *((_DWORD *)Context + 7) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v11) )
      CloseHandle(v12);
LABEL_15:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v13,
                  (unsigned int)v14,
                  v15);
    goto LABEL_16;
  }
  *((_DWORD *)Context + 9) = dwProcessId;
LABEL_16:
  if ( Context != (char *)-4 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(Context + 4));
  return LastError;
}
