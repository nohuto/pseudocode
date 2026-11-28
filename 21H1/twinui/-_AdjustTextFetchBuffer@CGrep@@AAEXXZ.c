/*
 * XREFs of ?_AdjustTextFetchBuffer@CGrep@@AAEXXZ @ 0x10310027
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x10310DC9 (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CGrep::_AdjustTextFetchBuffer(CGrep *this)
{
  unsigned int v1; // eax
  unsigned int v2; // edx

  v1 = *((_DWORD *)this + 37);
  v2 = *((_DWORD *)this + 29);
  *((_DWORD *)this + 36) = v1;
  if ( v2 < v1 )
    *((_DWORD *)this + 36) = v2;
  *((_DWORD *)this + 40) = *((_DWORD *)this + 30) - v2;
  *((_DWORD *)this + 38) += 2 * *((_DWORD *)this + 39);
}
