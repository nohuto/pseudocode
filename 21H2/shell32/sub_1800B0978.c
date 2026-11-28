/*
 * XREFs of sub_1800B0978 @ 0x1800B0978
 * Callers:
 *     sub_18001DA40 @ 0x18001DA40 (sub_18001DA40.c)
 *     sub_18004FC60 @ 0x18004FC60 (sub_18004FC60.c)
 *     sub_18004FE10 @ 0x18004FE10 (sub_18004FE10.c)
 *     sub_180050090 @ 0x180050090 (sub_180050090.c)
 *     sub_1800501B0 @ 0x1800501B0 (sub_1800501B0.c)
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 *     sub_180050498 @ 0x180050498 (sub_180050498.c)
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_1800525D0 @ 0x1800525D0 (sub_1800525D0.c)
 *     sub_18005DFCC @ 0x18005DFCC (sub_18005DFCC.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800AD838 @ 0x1800AD838 (sub_1800AD838.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B28B8 @ 0x1800B28B8 (sub_1800B28B8.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B3848 @ 0x1800B3848 (sub_1800B3848.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800B0978(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= *(_QWORD *)(a1 + 72) )
  {
    sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 243LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", 2147942487LL);
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * a2);
  }
  return result;
}
