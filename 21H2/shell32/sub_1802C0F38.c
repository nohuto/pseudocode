/*
 * XREFs of sub_1802C0F38 @ 0x1802C0F38
 * Callers:
 *     sub_1802C1B20 @ 0x1802C1B20 (sub_1802C1B20.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

char __fastcall sub_1802C0F38(LPCWCH lpString1, LPCWCH lpString2, LPCWCH a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  char v9; // bl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = wcschr(lpString1, 0x26u);
  v7 = v6;
  if ( v6 )
  {
    v9 = 1;
    if ( CompareStringOrdinal(lpString1, (unsigned __int64)(int)(v6 - lpString1) >> 1, lpString2, -1, 1) == 2
      || CompareStringOrdinal(a3, -1, v7 + 1, -1, 1) == 2 )
    {
      return 0;
    }
    return v9;
  }
  else
  {
    sub_180121B74((int)retaddr, 3303, (int)"shell\\shell32\\autoplay.cpp", -2147024809);
    return 1;
  }
}
