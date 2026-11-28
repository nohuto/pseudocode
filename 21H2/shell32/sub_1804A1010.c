/*
 * XREFs of sub_1804A1010 @ 0x1804A1010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A1010(_QWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  HANDLE CurrentThread; // rdi
  int ThreadPriority; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BCA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = sub_18008B750();
  if ( v4 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    SetThreadPriority(CurrentThread, ThreadPriority);
  }
  if ( !v4 )
    CoUninitialize();
  (*(void (__fastcall **)(_QWORD *))(a1[4] + 16LL))(a1 + 4);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064B880, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
