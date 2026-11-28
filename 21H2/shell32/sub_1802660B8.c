/*
 * XREFs of sub_1802660B8 @ 0x1802660B8
 * Callers:
 *     sub_180263BB0 @ 0x180263BB0 (sub_180263BB0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802660B8(__int64 a1, unsigned int a2, WCHAR *a3)
{
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 == -10 )
  {
    LoadStringW(hInstance, 0x3027u, a3, 1024);
    return 0LL;
  }
  else if ( a2 == 100 )
  {
    LoadStringW(hInstance, *(_DWORD *)(a1 + 176), Buffer, 260);
    return sub_180093F10((char *)a3, 1024LL, (const char *)Buffer, 100LL);
  }
  else
  {
    LoadStringW(hInstance, *(_DWORD *)(a1 + 180), Buffer, 260);
    return sub_180093F10((char *)a3, 1024LL, (const char *)Buffer, a2, a2 + 9);
  }
}
