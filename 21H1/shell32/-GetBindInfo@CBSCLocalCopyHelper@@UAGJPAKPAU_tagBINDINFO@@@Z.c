/*
 * XREFs of ?GetBindInfo@CBSCLocalCopyHelper@@UAGJPAKPAU_tagBINDINFO@@@Z @ 0x69C3C5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBSCLocalCopyHelper::GetBindInfo(CBSCLocalCopyHelper *this, unsigned int *a2, struct _tagBINDINFO *a3)
{
  if ( *((_DWORD *)this + 6) && a3 )
    a3->dwOptions = 1;
  if ( a2 )
    *a2 = 524800;
  return 0;
}
