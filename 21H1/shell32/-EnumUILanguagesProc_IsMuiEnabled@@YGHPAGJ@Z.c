/*
 * XREFs of ?EnumUILanguagesProc_IsMuiEnabled@@YGHPAGJ@Z @ 0x69AF8420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge EnumUILanguagesProc_IsMuiEnabled@<eax>(LPWSTR a1, LONG_PTR a2)
{
  if ( (_DWORD)a2 && a1 )
    ++*(_DWORD *)a2;
  return 1;
}
