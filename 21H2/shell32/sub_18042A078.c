/*
 * XREFs of sub_18042A078 @ 0x18042A078
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180429930 @ 0x180429930 (sub_180429930.c)
 */

void __fastcall sub_18042A078(__int64 a1, HWND a2, __int64 a3)
{
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    if ( (unsigned int)sub_180429930(a1, a2) )
    {
      *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
      EventTrack.cbSize = 24;
      EventTrack.dwFlags = 2;
      EventTrack.hwndTrack = a2;
      *(_DWORD *)(a1 + 232) = TrackMouseEvent(&EventTrack);
    }
    KillTimer(a2, *(_QWORD *)(a1 + 272));
    *(_QWORD *)(a1 + 272) = 0LL;
  }
}
