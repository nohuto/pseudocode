/*
 * XREFs of sub_18045E080 @ 0x18045E080
 * Callers:
 *     SHELL32_SHEncryptFile_0 @ 0x1803A96D8 (SHELL32_SHEncryptFile_0.c)
 *     sub_180468774 @ 0x180468774 (sub_180468774.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 *     sub_18045DFA0 @ 0x18045DFA0 (sub_18045DFA0.c)
 */

__int64 __fastcall sub_18045E080(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v5; // ebx
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807036F8);
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = hSourceHandle;
    v9 = CurrentProcess;
    v10 = GetCurrentProcess();
    v6 = !DuplicateHandle(v10, v8, v9, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v2 = 1;
    hSourceHandle = CreateEventW(0LL, 1, 0, 0LL);
    v6 = hSourceHandle == 0LL;
  }
  if ( v6 )
  {
    v5 = sub_1800B4744();
  }
  else
  {
    LeaveCriticalSection(&stru_1807036F8);
    if ( TargetHandle )
    {
      v5 = sub_18045DEE4(v11, TargetHandle);
      if ( v5 >= 0 )
      {
        v5 = sub_18045DFA0((__int64 *)a1, &v13);
        if ( v5 >= 0 )
        {
          if ( v13 )
            v5 = -2147024891;
        }
      }
    }
    else
    {
      v5 = sub_18045DFA0((__int64 *)a1, &v13);
      if ( v5 >= 0 && v13 )
        v5 = EfsUIUtilPromptForPinDialog(a2, 0LL, *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 8));
    }
    if ( !v2 )
      goto LABEL_19;
    SetEvent(hSourceHandle);
    sub_18005844C((_RTL_RUN_ONCE *)&stru_1807036F8);
    CloseHandle(hSourceHandle);
    hSourceHandle = 0LL;
  }
  LeaveCriticalSection(&stru_1807036F8);
LABEL_19:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)v5;
}
