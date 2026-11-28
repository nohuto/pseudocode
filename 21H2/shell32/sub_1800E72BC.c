/*
 * XREFs of sub_1800E72BC @ 0x1800E72BC
 * Callers:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_1800E7214 @ 0x1800E7214 (sub_1800E7214.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

HLOCAL __fastcall sub_1800E72BC(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rbx

  *(_QWORD *)a1 = off_1805B8150;
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    v3 = 0;
    if ( *(_DWORD *)(a1 + 20) )
    {
      do
      {
        v4 = 16LL * v3;
        sub_180034C18((__int64 *)(v4 + *(_QWORD *)(a1 + 8)));
        ++v3;
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + v4 + 8) = 0LL;
      }
      while ( v3 < *(_DWORD *)(a1 + 20) );
      v2 = *(void **)(a1 + 8);
    }
    *(_DWORD *)(a1 + 16) = 0;
  }
  return LocalFree(v2);
}
