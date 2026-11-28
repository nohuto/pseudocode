/*
 * XREFs of sub_180449114 @ 0x180449114
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180448F90 @ 0x180448F90 (sub_180448F90.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180449114(__int64 a1)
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
