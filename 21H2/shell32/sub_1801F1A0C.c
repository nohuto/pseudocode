/*
 * XREFs of sub_1801F1A0C @ 0x1801F1A0C
 * Callers:
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F1A0C(__int64 a1, unsigned int a2, char *a3)
{
  HINSTANCE v3; // rcx
  unsigned int v6; // edx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  v3 = hInstance;
  *(_WORD *)a3 = 0;
  if ( a2 < 0x3C )
  {
    LoadStringW(v3, 0x3131u, Buffer, 100);
    v6 = 30 * (a2 / 0x1E + 1);
  }
  else
  {
    LoadStringW(v3, 0x3130u, Buffer, 100);
    v6 = a2 / 0x3C + 1;
  }
  return sub_180093F10(a3, 128LL, (const char *)Buffer, v6);
}
