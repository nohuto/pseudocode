/*
 * XREFs of _FreeResolvedUserNameList@4 @ 0x69AD8718
 * Callers:
 *     ?ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z @ 0x69AD7B30 (-ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     _SHResolveUserNames@12 @ 0x69AD87E0 (_SHResolveUserNames@12.c)
 * Callees:
 *     <none>
 */

void __thiscall FreeResolvedUserNameList(char *pv)
{
  unsigned int v2; // edi
  LPVOID *v3; // ebx

  if ( pv )
  {
    v2 = 0;
    if ( *(_DWORD *)pv )
    {
      v3 = (LPVOID *)(pv + 8);
      do
      {
        CoTaskMemFree(*v3);
        ++v2;
        v3 += 2;
      }
      while ( v2 < *(_DWORD *)pv );
    }
    CoTaskMemFree(pv);
  }
}
