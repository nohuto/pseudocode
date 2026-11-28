/*
 * XREFs of sub_180050A3C @ 0x180050A3C
 * Callers:
 *     sub_180010E10 @ 0x180010E10 (sub_180010E10.c)
 *     sub_18001F424 @ 0x18001F424 (sub_18001F424.c)
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_180052A48 @ 0x180052A48 (sub_180052A48.c)
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 *     sub_18005E34C @ 0x18005E34C (sub_18005E34C.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 *     sub_1800B57F4 @ 0x1800B57F4 (sub_1800B57F4.c)
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180050A3C(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= a1[1] )
  {
    sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *(_QWORD *)(*a1 + 8 * a2);
  }
  return result;
}
