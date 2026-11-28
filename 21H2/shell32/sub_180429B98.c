/*
 * XREFs of sub_180429B98 @ 0x180429B98
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

__int64 __fastcall sub_180429B98(__int64 a1, HWND a2)
{
  bool v2; // zf
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 232) == 0;
  *(_DWORD *)(a1 + 280) = 1;
  if ( v2 )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *(_DWORD *)(a1 + 232) = TrackMouseEvent(&EventTrack);
  }
  return sub_18042A11C(a1, 2LL, 2LL);
}
