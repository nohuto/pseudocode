/*
 * XREFs of sub_1805612C4 @ 0x1805612C4
 * Callers:
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 */

_QWORD *__fastcall sub_1805612C4(__int64 a1)
{
  _QWORD *v1; // rdi
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  LPITEMIDLIST v6; // rax
  LPITEMIDLIST v7; // rbp

  v1 = 0LL;
  if ( a1 )
  {
    v1 = sub_180049F60(*(_DWORD *)a1);
    if ( v1 )
    {
      v3 = 0;
      if ( *(int *)a1 > 0 )
      {
        v4 = 0LL;
        do
        {
          v5 = *(_QWORD *)(v4 + *(_QWORD *)(a1 + 8));
          v6 = ILCloneFirst(*(LPCITEMIDLIST *)v5);
          v7 = v6;
          if ( v6 && !(unsigned int)sub_1804AD3D4((__int64)v1, (__int64)v6, *(_DWORD *)(v5 + 8)) )
            CoTaskMemFree(v7);
          ++v3;
          v4 += 8LL;
        }
        while ( v3 < *(_DWORD *)a1 );
      }
    }
  }
  return v1;
}
