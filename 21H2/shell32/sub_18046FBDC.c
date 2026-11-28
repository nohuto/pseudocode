/*
 * XREFs of sub_18046FBDC @ 0x18046FBDC
 * Callers:
 *     sub_1804701E0 @ 0x1804701E0 (sub_1804701E0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046FB14 @ 0x18046FB14 (sub_18046FB14.c)
 */

__int64 __fastcall sub_18046FBDC(unsigned int *lpMem, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  __int64 v5; // rdi
  HANDLE Thread; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  DWORD ThreadId[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpMem, &stru_18064BDE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( (int)sub_1800FEBF8(*lpMem, (__int64 *)ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v5 = *(_QWORD *)ThreadId;
    *((_QWORD *)lpMem + 2) = EventW;
    if ( EventW )
    {
      Thread = CreateThread(0LL, 0LL, sub_1804701F0, lpMem, 0, ThreadId);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 296LL))(v5);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)lpMem + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId[0], 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)lpMem + 2));
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_1800AB7BC(v5);
  }
  sub_18046FB14(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064B400, v8, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  return 0LL;
}
