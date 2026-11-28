/*
 * XREFs of sub_18053C340 @ 0x18053C340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053C340(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(a1, &stru_180649D00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  *(_DWORD *)(a1 + 24) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 16));
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(v4, &stru_18064AD70, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
