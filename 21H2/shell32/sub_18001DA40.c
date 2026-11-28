/*
 * XREFs of sub_18001DA40 @ 0x18001DA40
 * Callers:
 *     sub_18004C0F0 @ 0x18004C0F0 (sub_18004C0F0.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 * Callees:
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18001DA40(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *a3 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v7 = sub_1800B0978(a1, v3, &v11);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( v11 != a2 && *(_QWORD *)(v11 + 96) && *(_QWORD *)(v11 + 96) == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  sub_1800D1940(retaddr, 301LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v7);
  return v8;
}
