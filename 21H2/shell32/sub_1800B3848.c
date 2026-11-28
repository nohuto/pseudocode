/*
 * XREFs of sub_1800B3848 @ 0x1800B3848
 * Callers:
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 * Callees:
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B1B8C @ 0x1800B1B8C (sub_1800B1B8C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A64B4 @ 0x1805A64B4 (sub_1805A64B4.c)
 */

__int64 __fastcall sub_1800B3848(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned __int64 v6; // rbx
  int v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    v6 = 0LL;
    if ( !*(_QWORD *)(a1 + 72) )
      return 0LL;
    while ( 1 )
    {
      v7 = sub_1800B0978(a1, v6, &v14);
      if ( v7 < 0 )
      {
        v11 = 502LL;
        goto LABEL_13;
      }
      if ( v14 != a2 )
        break;
LABEL_5:
      if ( ++v6 >= *(_QWORD *)(a1 + 72) )
        return 0LL;
    }
    v7 = sub_1800B1B8C(v14, &v13);
    if ( v7 < 0 )
    {
      v11 = 506LL;
LABEL_13:
      sub_1800D1940(
        retaddr,
        v11,
        "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (unsigned int)v7);
      return (unsigned int)v7;
    }
    if ( v13 )
      goto LABEL_5;
    *a3 = 1;
    v9 = sub_1805A64B4(a1 + 64, v6);
    v10 = v9;
    if ( v9 >= 0 )
      continue;
    break;
  }
  sub_1800D1940(retaddr, 511LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v9);
  return v10;
}
