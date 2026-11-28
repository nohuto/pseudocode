/*
 * XREFs of _lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator() @ 0x69C57864
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C566B1 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e4.c)
 *     _lambda_a19a45ab83e940798cf6d23937294932_::operator() @ 0x69C57902 (_lambda_a19a45ab83e940798cf6d23937294932_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(**this + 16) + 64))(
             *(_DWORD *)(**(_DWORD **)(**this + 16) + 64),
             *(_DWORD *)(**this + 16),
             a2,
             *this[1],
             *this[2],
             *this[3]);
  if ( result >= 0 )
    *a3 = a2 + *(_DWORD *)*this[3];
  return result;
}
