/*
 * XREFs of sub_180044BA0 @ 0x180044BA0
 * Callers:
 *     sub_18004418C @ 0x18004418C (sub_18004418C.c)
 *     sub_180156E30 @ 0x180156E30 (sub_180156E30.c)
 *     sub_180156E40 @ 0x180156E40 (sub_180156E40.c)
 *     sub_1802A0EB0 @ 0x1802A0EB0 (sub_1802A0EB0.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 *     sub_1802A2B20 @ 0x1802A2B20 (sub_1802A2B20.c)
 * Callees:
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1802A2270 @ 0x1802A2270 (sub_1802A2270.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 */

__int64 __fastcall sub_180044BA0(__int64 a1, char a2)
{
  HANDLE WaitableTimer; // rax
  void *v4; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (a2 & 4) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 112);
    if ( (a2 & 1) != 0 )
    {
      if ( !v6 )
      {
        sub_1802A27C8(a1 - 8, 0LL);
        v6 = *(_DWORD *)(a1 + 112);
      }
      v7 = v6 + 1;
    }
    else
    {
      if ( !v6 )
        return 0LL;
      v7 = v6 - 1;
    }
    *(_DWORD *)(a1 + 112) = v7;
    return 0LL;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 116) )
    {
      *(_BYTE *)(a1 + 116) = 1;
      WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
      *(_QWORD *)(a1 + 120) = WaitableTimer;
      if ( WaitableTimer )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                         + 20000000LL
                         + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
        SetWaitableTimer(*(HANDLE *)(a1 + 120), &DueTime, 0, 0LL, 0LL, 0);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 96) = 0;
    v4 = *(void **)(a1 + 120);
    *(_BYTE *)(a1 + 116) = 0;
    if ( v4 )
    {
      CloseHandle(v4);
      *(_QWORD *)(a1 + 120) = 0LL;
    }
    if ( ((*(_QWORD *)(a1 + 184) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || *(_DWORD *)(a1 + 160) == -1 )
    {
      if ( *(_BYTE *)(a1 + 164) )
      {
        v8 = sub_1802A2270(a1 + 24);
        if ( v8 < 0 )
          sub_180121B74(
            retaddr,
            5434LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
            (unsigned int)v8);
        *(_BYTE *)(a1 + 164) = 0;
      }
    }
    else
    {
      sub_1800ABD30(a1 + 24, 0LL);
    }
  }
  return 0LL;
}
