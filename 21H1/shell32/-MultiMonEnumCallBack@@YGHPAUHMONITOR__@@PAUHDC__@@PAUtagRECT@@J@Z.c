/*
 * XREFs of ?MultiMonEnumCallBack@@YGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x6996A050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge MultiMonEnumCallBack@<eax>(HMONITOR a1, HDC a2, LPRECT a3, LPARAM a4)
{
  if ( *(int *)a4 > 15 )
    return 0;
  *(_DWORD *)(*(_DWORD *)(a4 + 4) + 4 * (*(_DWORD *)a4)++) = a1;
  return 1;
}
