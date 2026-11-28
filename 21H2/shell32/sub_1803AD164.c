/*
 * XREFs of sub_1803AD164 @ 0x1803AD164
 * Callers:
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 *     sub_1803AD650 @ 0x1803AD650 (sub_1803AD650.c)
 *     sub_1803AD6D0 @ 0x1803AD6D0 (sub_1803AD6D0.c)
 *     sub_1803AEFD8 @ 0x1803AEFD8 (sub_1803AEFD8.c)
 *     sub_1803AF0E4 @ 0x1803AF0E4 (sub_1803AF0E4.c)
 *     sub_1803AF188 @ 0x1803AF188 (sub_1803AF188.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803ADD94 @ 0x1803ADD94 (sub_1803ADD94.c)
 */

__int64 __fastcall sub_1803AD164(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = 1;
  if ( *(_DWORD *)(a1 + 36) != 2 )
    a3 = 1;
  if ( !a3 || (int)sub_1803ADD94(a1, a2, &v5) < 0 )
    v3 = 0;
  sub_180034C18(&v5);
  return v3;
}
