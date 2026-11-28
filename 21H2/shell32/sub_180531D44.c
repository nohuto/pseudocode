/*
 * XREFs of sub_180531D44 @ 0x180531D44
 * Callers:
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 */

__int64 __fastcall sub_180531D44(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // rsi
  __int64 v7; // rax
  void *v8; // rdi
  unsigned int v9; // ebx

  v2 = (const ITEMIDLIST *)a2;
  v3 = (const ITEMIDLIST *)a1;
  v4 = SHELL32_95(a1, a2);
  v6 = (void *)v4;
  if ( v4 )
    v3 = (const ITEMIDLIST *)v4;
  v7 = SHELL32_95((__int64)v2, v5);
  v8 = (void *)v7;
  if ( v7 )
    v2 = (const ITEMIDLIST *)v7;
  v9 = ILIsEqual(v3, v2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v8);
  return v9;
}
