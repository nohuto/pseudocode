/*
 * XREFs of sub_180053F60 @ 0x180053F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6550 @ 0x1805A6550 (sub_1805A6550.c)
 */

__int64 __fastcall sub_180053F60(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v5; // r10
  __int64 v6; // rcx
  _QWORD *i; // rax
  int v9; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 > 0x1000 )
  {
    v9 = sub_1805A6550(L"IconNameTable has too many entries");
    if ( v9 < 0 )
    {
      v10 = 36LL;
LABEL_9:
      sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", (unsigned int)v9);
    }
  }
  else
  {
    v6 = 0LL;
    if ( !v5 )
      return 0LL;
    for ( i = *(_QWORD **)(a1 + 32); *i; ++i )
    {
      if ( ++v6 >= v5 )
        return 0LL;
    }
    v9 = sub_1805A6550(L"IconNameTable has null entry");
    if ( v9 < 0 )
    {
      v10 = 43LL;
      goto LABEL_9;
    }
  }
  return (unsigned int)v9;
}
