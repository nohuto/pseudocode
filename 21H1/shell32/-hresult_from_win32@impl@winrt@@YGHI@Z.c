/*
 * XREFs of ?hresult_from_win32@impl@winrt@@YGHI@Z @ 0x6998501E
 * Callers:
 *     ?throw_last_error@winrt@@YGXXZ @ 0x699850C5 (-throw_last_error@winrt@@YGXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall winrt::impl::hresult_from_win32(int a1)
{
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x80070000;
  return a1;
}
