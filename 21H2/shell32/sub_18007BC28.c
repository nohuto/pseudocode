/*
 * XREFs of sub_18007BC28 @ 0x18007BC28
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_18007BA50 @ 0x18007BA50 (sub_18007BA50.c)
 *     sub_18007BD38 @ 0x18007BD38 (sub_18007BD38.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007BC28(LPVOID lpMem, int a2)
{
  int v2; // eax
  __int64 result; // rax
  bool v5; // zf
  int v6; // eax
  _DWORD *v7; // rax
  int v8; // ecx
  void *v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_DWORD *)lpMem + 1);
  if ( a2 )
  {
    v6 = v2 - 1;
    *((_DWORD *)lpMem + 1) = v6;
    if ( !v6 )
    {
      v7 = (_DWORD *)*((_QWORD *)lpMem + 1);
      v8 = v7 ? *v7 : 0;
      if ( v8 > 0 )
      {
        v9 = (void *)*((_QWORD *)lpMem + 6);
        if ( v9 )
          ResetEvent(v9);
        SendMessageTimeoutW(*((HWND *)lpMem + 3), 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult);
        if ( (unsigned int)sub_1800536A0(v10, (HANDLE *)lpMem + 6, *((_QWORD *)lpMem + 6) != 0LL, 0x1388u, 0x40u, 0) == 258 )
          sub_18007BD38(lpMem);
      }
    }
    return sub_18007BA50((volatile signed __int32 *)lpMem);
  }
  else
  {
    result = (unsigned int)(v2 + 1);
    v5 = *((_QWORD *)lpMem + 6) == 0LL;
    *((_DWORD *)lpMem + 1) = result;
    if ( v5 )
    {
      result = (__int64)CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)lpMem + 6) = result;
    }
    _InterlockedIncrement((volatile signed __int32 *)lpMem);
  }
  return result;
}
