/*
 * XREFs of sub_18053C400 @ 0x18053C400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18053C400(__int64 a1, DWORD *a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned __int64 v6; // rdx
  DWORD v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(a1, &stru_18064A9B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&SystemTimeAsFileTime);
  v5 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 24) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*(unsigned int *)(a1 + 20) << 32)
       - *(unsigned int *)(a1 + 16);
    v7 = -1;
    if ( v6 <= 0xFFFFFFFF )
      v7 = SystemTimeAsFileTime.dwLowDateTime - *(_DWORD *)(a1 + 16);
    *a2 = v7;
    v5 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
    *(_DWORD *)(a1 + 24) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180088048(v8, &stru_180649E40, v9, 1u, (PEVENT_DATA_DESCRIPTOR)&SystemTimeAsFileTime);
  return v5;
}
