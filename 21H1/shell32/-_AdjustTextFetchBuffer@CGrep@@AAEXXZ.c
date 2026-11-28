/*
 * XREFs of ?_AdjustTextFetchBuffer@CGrep@@AAEXXZ @ 0x69A60B14
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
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
