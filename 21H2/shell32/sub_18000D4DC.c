/*
 * XREFs of sub_18000D4DC @ 0x18000D4DC
 * Callers:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 * Callees:
 *     sub_18000D56C @ 0x18000D56C (sub_18000D56C.c)
 *     sub_18000D98C @ 0x18000D98C (sub_18000D98C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18000D4DC(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ebx
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == a2 )
  {
    *a3 = 0;
    return 0LL;
  }
  if ( !a4 || !*(_BYTE *)(a4 + 56) )
  {
    v10 = ((__int64 (*)(void))sub_18000D98C)();
    if ( v10 < 0 )
    {
      v11 = 112LL;
      goto LABEL_11;
    }
    return 0LL;
  }
  v7 = sub_18000D56C(a2, a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(retaddr, 103LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v7);
    return v8;
  }
  if ( *a3 != 100 )
    return 0LL;
  v10 = sub_18000D98C(a2, a1, a3);
  if ( v10 >= 0 )
    return 0LL;
  v11 = 107LL;
LABEL_11:
  sub_1800D1940(retaddr, v11, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", (unsigned int)v10);
  return (unsigned int)v10;
}
