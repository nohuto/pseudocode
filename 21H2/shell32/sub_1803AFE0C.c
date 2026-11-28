/*
 * XREFs of sub_1803AFE0C @ 0x1803AFE0C
 * Callers:
 *     fptc @ 0x1803AFF00 (fptc.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803AFC50 @ 0x1803AFC50 (sub_1803AFC50.c)
 */

void __fastcall sub_1803AFE0C(HWND *lpMem, UINT uTimerID)
{
  DWORD Time; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int cy; // [rsp+54h] [rbp+Ch]

  Time = timeGetTime();
  if ( Time - *((_DWORD *)lpMem + 9) < *((_DWORD *)lpMem + 6) )
  {
    sub_1803AFC50(lpMem, Time, &v5);
    SetWindowPos(
      *lpMem,
      0LL,
      *((_DWORD *)lpMem + 10) - v5,
      *((_DWORD *)lpMem + 11),
      v5,
      cy,
      *((_DWORD *)lpMem + 12) | 0x400);
  }
  else
  {
    timeKillEvent(uTimerID);
    SetWindowPos(
      *lpMem,
      0LL,
      *((_DWORD *)lpMem + 10) - *((_DWORD *)lpMem + 4),
      *((_DWORD *)lpMem + 11),
      *((_DWORD *)lpMem + 4),
      *((_DWORD *)lpMem + 5),
      *((_DWORD *)lpMem + 12));
    PostMessageW(*lpMem, *((_DWORD *)lpMem + 8), 0LL, 0LL);
    sub_18011498C(lpMem);
  }
}
