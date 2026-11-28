/*
 * XREFs of sub_1804E5B64 @ 0x1804E5B64
 * Callers:
 *     sub_1804E8330 @ 0x1804E8330 (sub_1804E8330.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_18003D190 @ 0x18003D190 (sub_18003D190.c)
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1804E5130 @ 0x1804E5130 (sub_1804E5130.c)
 *     sub_1804E9338 @ 0x1804E9338 (sub_1804E9338.c)
 */

__int64 __fastcall sub_1804E5B64(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  sub_18003D190(*(void **)(a1 + 152));
  if ( !(unsigned __int8)sub_1804E9338(a1) && !a2 )
    goto LABEL_5;
  v5 = sub_1804E5130();
  v4 = v5;
  if ( v5 < 0 )
  {
    sub_180121B74((int)retaddr, 1834, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v5);
LABEL_5:
    sub_18006A8E4(*(void **)(a1 + 152));
  }
  return v4;
}
