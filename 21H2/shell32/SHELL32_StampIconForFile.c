/*
 * XREFs of SHELL32_StampIconForFile @ 0x1802CC330
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009C438 @ 0x18009C438 (sub_18009C438.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18028F5B4 @ 0x18028F5B4 (sub_18028F5B4.c)
 */

__int64 __fastcall SHELL32_StampIconForFile(__int16 a1, __int64 a2, HICON *a3)
{
  unsigned __int16 v5; // ax
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_18009C438(a1);
  v6 = sub_18028F5B4(a2, v5, a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  else
    sub_1800D1940((int)retaddr, 3765, (int)"shell\\shell32\\iconcache.cpp", v6);
  return v7;
}
