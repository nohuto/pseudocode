/*
 * XREFs of sub_1800B3404 @ 0x1800B3404
 * Callers:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_180065DE4 @ 0x180065DE4 (sub_180065DE4.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 * Callees:
 *     sub_1800B3568 @ 0x1800B3568 (sub_1800B3568.c)
 *     sub_1800B3674 @ 0x1800B3674 (sub_1800B3674.c)
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 sub_1800B3404(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, ...)
{
  unsigned __int64 v4; // rsi
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0LL;
  if ( !a3 )
  {
LABEL_7:
    v10 = sub_1800B4118(a1, va);
    v11 = v10;
    if ( v10 >= 0 )
      return 0LL;
    sub_1800D1940(retaddr, 187LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v10);
    return v11;
  }
  v8 = a2 + 16;
  while ( 1 )
  {
    if ( *(_DWORD *)(v8 + 8) != a4 )
      goto LABEL_6;
    v9 = sub_1800B3674(a1 + 80, &v15);
    if ( v9 < 0 )
      break;
    v9 = sub_1800B3568(v15, v8 & ((unsigned __int128)-(__int128)(unsigned __int64)(v8 - 16) >> 64));
    if ( v9 < 0 )
    {
      v13 = 182LL;
      goto LABEL_11;
    }
LABEL_6:
    ++v4;
    v8 += 56LL;
    if ( v4 >= a3 )
      goto LABEL_7;
  }
  v13 = 181LL;
LABEL_11:
  sub_1800D1940(retaddr, v13, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v9);
  return (unsigned int)v9;
}
