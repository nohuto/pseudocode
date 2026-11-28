/*
 * XREFs of sub_1800503CC @ 0x1800503CC
 * Callers:
 *     sub_180050090 @ 0x180050090 (sub_180050090.c)
 * Callees:
 *     sub_180050498 @ 0x180050498 (sub_180050498.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800503CC(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v4; // rbx
  int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 120) )
    return 0LL;
  v1 = a1 + 112;
  v2 = a1 + 16;
  v3 = sub_1800B0978(a1 + 16, *(_QWORD *)(a1 + 112), &v10);
  if ( v3 < 0 )
  {
    v7 = 183LL;
LABEL_11:
    sub_1800D1940(
      retaddr,
      v7,
      "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (unsigned int)v3);
    return (unsigned int)v3;
  }
  v4 = v10;
  if ( !v10 )
    return 0LL;
  LODWORD(v10) = 0;
  v5 = sub_1800B3224(v4, &v10);
  if ( v5 < 0 )
  {
    v8 = 190LL;
  }
  else
  {
    v5 = sub_180050498(v2, v4);
    if ( v5 < 0 )
    {
      v8 = 192LL;
    }
    else
    {
      v5 = sub_1800B2F88(v2, v4, v1);
      if ( v5 >= 0 )
      {
        v3 = sub_1800ADD74(v2, v4, v1);
        if ( v3 >= 0 )
          return 0LL;
        v7 = 196LL;
        goto LABEL_11;
      }
      v8 = 194LL;
    }
  }
  sub_1800D1940(
    retaddr,
    v8,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v5);
  return (unsigned int)v5;
}
