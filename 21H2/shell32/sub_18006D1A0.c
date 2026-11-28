/*
 * XREFs of sub_18006D1A0 @ 0x18006D1A0
 * Callers:
 *     sub_18006D080 @ 0x18006D080 (sub_18006D080.c)
 *     sub_1803AD410 @ 0x1803AD410 (sub_1803AD410.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006D1A0(__int64 a1)
{
  _DWORD *v1; // rdi
  DWORD v4; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 56) = 0LL;
  v1 = (_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)a1 = off_1805B8750;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 8) = off_1805B86F0;
  v4 = 4;
  *(_QWORD *)(a1 + 16) = off_1805B86A0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TravelLog",
         L"MaxSize",
         24,
         0LL,
         (void *)(a1 + 28),
         &v4) )
  {
    *v1 = 0x100000;
  }
  return a1;
}
