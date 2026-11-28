/*
 * XREFs of sub_1800B0548 @ 0x1800B0548
 * Callers:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 *     sub_18000D660 @ 0x18000D660 (sub_18000D660.c)
 *     sub_180010C6C @ 0x180010C6C (sub_180010C6C.c)
 *     sub_180010E54 @ 0x180010E54 (sub_180010E54.c)
 *     sub_180010EC0 @ 0x180010EC0 (sub_180010EC0.c)
 *     sub_18005099C @ 0x18005099C (sub_18005099C.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_180066CC0 @ 0x180066CC0 (sub_180066CC0.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800B0104 @ 0x1800B0104 (sub_1800B0104.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B05A0 @ 0x1800B05A0 (sub_1800B05A0.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1805A6D2C @ 0x1805A6D2C (sub_1805A6D2C.c)
 *     sub_1805A6E64 @ 0x1805A6E64 (sub_1805A6E64.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 *     sub_1805A8CD4 @ 0x1805A8CD4 (sub_1805A8CD4.c)
 *     sub_1805A8F04 @ 0x1805A8F04 (sub_1805A8F04.c)
 *     sub_1805A8FE0 @ 0x1805A8FE0 (sub_1805A8FE0.c)
 *     sub_1805A9098 @ 0x1805A9098 (sub_1805A9098.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800B0548(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r9
  __int64 v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  while ( 1 )
  {
    v4 = (_QWORD *)a1[12];
    if ( !v4 || v4 == a1 )
      break;
    v6 = a1[9];
    if ( *(_DWORD *)(v6 + 4 * a2) == -1 )
      return sub_180050A3C(a1 + 5, a2, a3);
    a1 = (_QWORD *)a1[12];
    a2 = *(int *)(v6 + 4 * a2);
  }
  if ( a2 >= a1[6] )
  {
    v3 = -2147024809;
    sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  }
  else
  {
    *a3 = *(_QWORD *)(a1[5] + 8 * a2);
  }
  return v3;
}
