/*
 * XREFs of sub_1805A66BC @ 0x1805A66BC
 * Callers:
 *     sub_180010E54 @ 0x180010E54 (sub_180010E54.c)
 * Callees:
 *     sub_180010DD4 @ 0x180010DD4 (sub_180010DD4.c)
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6620 @ 0x1805A6620 (sub_1805A6620.c)
 *     sub_1805A6864 @ 0x1805A6864 (sub_1805A6864.c)
 */

__int64 __fastcall sub_1805A66BC(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    while ( 1 )
    {
      v5 = sub_180050A3C((_QWORD *)(a1 + 80), v2, &v14);
      v6 = v5;
      if ( v5 < 0 )
      {
        sub_1800D1940((int)retaddr, 846, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v5);
        return v6;
      }
      if ( sub_180010DD4(
             *(const WCHAR **)(v14 + 32),
             *(_DWORD *)(v14 + 40),
             *(const WCHAR **)(a2 + 16),
             *(_DWORD *)(a2 + 24)) )
      {
        break;
      }
      if ( ++v2 >= *(_QWORD *)(a1 + 88) )
        return 0LL;
    }
    if ( (unsigned __int8)sub_180085C2C(v7) )
    {
      sub_180085C50(v9, (void (*)(void))sub_1805A65B0);
      sub_1805A6864(v10, a2);
    }
    v11 = sub_1805A6620((__int64 *)(a1 + 80), v2);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 851, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v11);
      return v12;
    }
  }
  return 0LL;
}
