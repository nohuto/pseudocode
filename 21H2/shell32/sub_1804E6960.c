/*
 * XREFs of sub_1804E6960 @ 0x1804E6960
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1804E693C @ 0x1804E693C (sub_1804E693C.c)
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 *     sub_1804E7418 @ 0x1804E7418 (sub_1804E7418.c)
 *     sub_1804E80BC @ 0x1804E80BC (sub_1804E80BC.c)
 *     sub_1804EC5C8 @ 0x1804EC5C8 (sub_1804EC5C8.c)
 */

char __fastcall sub_1804E6960(_QWORD **a1, _WORD *a2, _QWORD *a3)
{
  char v6; // bl
  char v7; // al
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  _BYTE Src[3528]; // [rsp+20h] [rbp-DD8h] BYREF
  _UNKNOWN *retaddr; // [rsp+DF8h] [rbp+0h]
  char v14; // [rsp+E08h] [rbp+10h] BYREF

  memset(Src, 0, sizeof(Src));
  memcpy(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v14 = 0;
  if ( !(unsigned __int8)sub_1804E80BC(a1) )
  {
    v7 = sub_1804E6EEC(a1);
    if ( (v7 & 2) != 0 )
    {
      v8 = sub_1804E693C(*a1);
      v9 = sub_1804E7418(v8, a2, &v14);
      if ( v9 < 0 )
        sub_180121B74((int)retaddr, 2214, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v9);
      return v14;
    }
    else if ( (v7 & 1) != 0 && !StrChrW_0((PCWSTR)*a1[1], 0x5Cu) && (unsigned int)sub_1804EC5C8((LPCWSTR)*a1[1]) )
    {
      v10 = sub_180092E30(a2 + 1508, 255LL, *a1[1]);
      if ( v10 >= 0 )
        return 1;
      else
        sub_180121B74((int)retaddr, 2221, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v10);
    }
  }
  return v6;
}
