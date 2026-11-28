/*
 * XREFs of _IconEnumProc@16 @ 0x69A122A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge IconEnumProc@<eax>(HMODULE a1, LPCWSTR a2, LPWSTR a3, LONG_PTR a4)
{
  if ( a3 == *(LPWSTR *)(a4 + 4) )
    return 0;
  ++*(_DWORD *)a4;
  return 1;
}
