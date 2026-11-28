/*
 * XREFs of sub_18000D8F4 @ 0x18000D8F4
 * Callers:
 *     sub_18000D56C @ 0x18000D56C (sub_18000D56C.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 *     sub_1805A8CD4 @ 0x1805A8CD4 (sub_1805A8CD4.c)
 * Callees:
 *     sub_1800B3590 @ 0x1800B3590 (sub_1800B3590.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18000D8F4(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
    return 0LL;
  while ( v3 < *(_QWORD *)(a1 + 88) )
  {
    v7 = sub_1800B3590((a2 + 16) & -(__int64)(a2 != 0), *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v3) + 16LL);
    v8 = v7;
    if ( v7 < 0 )
      sub_1800D1940(
        retaddr,
        79LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (unsigned int)v7);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      v10 = 162LL;
      goto LABEL_11;
    }
    ++v3;
    a2 += 56LL;
    if ( v3 >= a3 )
      return 0LL;
  }
  v8 = -2147024809;
  sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  v10 = 161LL;
LABEL_11:
  sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v8);
  return (unsigned int)v8;
}
