/*
 * XREFs of sub_180014EC8 @ 0x180014EC8
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1805A0610 @ 0x1805A0610 (sub_1805A0610.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180014EC8(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 i; // rdx
  HLOCAL result; // rax

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      if ( v2[6 * i] == 1 )
      {
        v2[6 * i] = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
        v2 = *(_DWORD **)(a1 + 16);
      }
    }
    result = LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
