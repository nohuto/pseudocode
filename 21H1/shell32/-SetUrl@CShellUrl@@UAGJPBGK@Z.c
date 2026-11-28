/*
 * XREFs of ?SetUrl@CShellUrl@@UAGJPBGK@Z @ 0x69B454D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QAEJXZ @ 0x698F3AF0 (-Reset@CShellUrl@@QAEJXZ.c)
 *     ?_SetUrl@CShellUrl@@AAEJPBGK@Z @ 0x69B46FF8 (-_SetUrl@CShellUrl@@AAEJPBGK@Z.c)
 */

int __stdcall CShellUrl::SetUrl(LPWSTR *this, LPCWSTR psz, unsigned int a3)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetUrl((CShellUrl *)this, psz, a3);
}
