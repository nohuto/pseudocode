/*
 * XREFs of sub_1804F84C8 @ 0x1804F84C8
 * Callers:
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 * Callees:
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_180501688 @ 0x180501688 (sub_180501688.c)
 *     sub_180502D10 @ 0x180502D10 (sub_180502D10.c)
 */

__int64 __fastcall sub_1804F84C8(__int64 a1, _WORD *a2, WCHAR *a3)
{
  unsigned int v3; // ebx
  int v6; // eax
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 && *a2 )
  {
    v6 = sub_180501688(a1 + 48);
    if ( v6 >= 0 )
      return (unsigned int)sub_180502D10(a1 + 48, (unsigned int)v6, a3);
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0;
    if ( SHELL32_901(4, 0LL) || SHELL32_901(2, 0LL) < 0 )
      goto LABEL_15;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( (int)sub_180086AE0(v10, v9, a3, v11, v13, (char **)&pv) >= 0 )
    {
      if ( SHELL32_901(12, (LPARAM)pv) < 0 )
        CoTaskMemFree(pv);
      else
        v8 = 1;
    }
    SHELL32_901(3, *(unsigned int *)(a1 + 1080));
    if ( !v8 )
    {
LABEL_15:
      if ( (int)sub_1800373C8(a3, 3u) < 0 )
        return (unsigned int)sub_1800B4744();
    }
  }
  return v3;
}
