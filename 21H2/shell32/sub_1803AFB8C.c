/*
 * XREFs of sub_1803AFB8C @ 0x1803AFB8C
 * Callers:
 *     sub_1803AFAA0 @ 0x1803AFAA0 (sub_1803AFAA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803AFB8C(DWORD_PTR dwUser)
{
  LONG WindowLongW; // eax
  int v3; // edx
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  GetWindowRect(*(HWND *)dwUser, &Rect);
  WindowLongW = GetWindowLongW(*(HWND *)dwUser, -20);
  *(_DWORD *)(dwUser + 48) = 20;
  if ( (WindowLongW & 0x400000) != 0 )
  {
    v3 = *(_DWORD *)(dwUser + 8) + Rect.left;
    *(_DWORD *)(dwUser + 44) = Rect.top;
  }
  else
  {
    v3 = 0;
    *(_DWORD *)(dwUser + 48) = 22;
    *(_DWORD *)(dwUser + 44) = 0;
  }
  *(_DWORD *)(dwUser + 40) = v3;
  *(_DWORD *)(dwUser + 36) = timeGetTime();
  return timeSetEvent(0x21u, 0, fptc, dwUser, 0x101u) == 0 ? 0x80004005 : 0;
}
