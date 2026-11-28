/*
 * XREFs of sub_1803547D8 @ 0x1803547D8
 * Callers:
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 * Callees:
 *     sub_180354574 @ 0x180354574 (sub_180354574.c)
 */

__int64 __fastcall sub_1803547D8(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // r8d
  int v10; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  v7 = lstrlenW(a2);
  sub_180354574(a1, (__int64)a2, a3[1], v7 + 1, 0LL, &v10, 0LL);
  v8 = v10;
  if ( v10 < v7 )
  {
    *a3 = v10;
    sub_180354574(a1, (__int64)a2, v8, v7 + 1, a3 + 1, 0LL, 0LL);
    return 1;
  }
  return v6;
}
