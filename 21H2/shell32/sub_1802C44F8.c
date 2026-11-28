/*
 * XREFs of sub_1802C44F8 @ 0x1802C44F8
 * Callers:
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C44F8(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v7; // ebx
  _WORD *v8; // rdi
  HANDLE Thread; // rax
  void *v10; // rsi
  DWORD ExitCode; // [rsp+30h] [rbp-88h] BYREF
  LPVOID lpParameter; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-78h] BYREF

  *a4 = 1;
  v7 = sub_1800484CC(a1, 64, 0x254uLL, &lpParameter);
  if ( v7 >= 0 )
  {
    v8 = lpParameter;
    if ( (a3 & 0x2030) == 0
      && (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 584LL))(a2, v14, 33LL) )
    {
      sub_180092E30(v8 + 262, 33LL, (__int64)v14);
      (*(void (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a2 + 152LL))(a2, v8 + 296);
    }
    v7 = sub_180092E30(v8, 260LL, a2 + 52);
    if ( v7 >= 0 )
    {
      *((_DWORD *)v8 + 130) = a3;
      v7 = -2147024882;
      Thread = CreateThread(0LL, 0LL, sub_1802C46A0, v8, 0, (LPDWORD)&lpParameter);
      v10 = Thread;
      if ( Thread )
      {
        v8 = 0LL;
        v7 = 1;
        if ( !WaitForSingleObject(Thread, 0xBB8u) && GetExitCodeThread(v10, &ExitCode) )
        {
          if ( ExitCode == 1 )
            *a4 = 0;
          v7 = 0;
        }
        CloseHandle(v10);
      }
    }
    LocalFree(v8);
  }
  return (unsigned int)v7;
}
