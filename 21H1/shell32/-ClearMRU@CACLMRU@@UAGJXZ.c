/*
 * XREFs of ?ClearMRU@CACLMRU@@UAGJXZ @ 0x69BB48D0
 * Callers:
 *     <none>
 * Callees:
 *     _DelMRUString@8 @ 0x69CEE1D7 (_DelMRUString@8.c)
 */

int __stdcall CACLMRU::ClearMRU(CACLMRU *this)
{
  int result; // eax
  unsigned int i; // esi

  result = -2147467259;
  if ( *((_DWORD *)this + 6) )
  {
    for ( i = *((_DWORD *)this + 5); (--i & 0x80000000) == 0; DelMRUString(*((void **)this + 6), i) )
      ;
    return 0;
  }
  return result;
}
