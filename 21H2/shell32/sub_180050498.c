/*
 * XREFs of sub_180050498 @ 0x180050498
 * Callers:
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 * Callees:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180050498(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  int v6; // edi
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  while ( 1 )
  {
    v6 = sub_1800B0978(a1, v2, &v10);
    if ( v6 < 0 )
      break;
    if ( v10 != a2 )
    {
      v6 = sub_1800108EC(v10, v5, a2);
      if ( v6 < 0 )
      {
        v8 = 255LL;
        goto LABEL_9;
      }
    }
    if ( (unsigned __int64)++v2 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  v8 = 252LL;
LABEL_9:
  sub_1800D1940(retaddr, v8, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", (unsigned int)v6);
  return (unsigned int)v6;
}
