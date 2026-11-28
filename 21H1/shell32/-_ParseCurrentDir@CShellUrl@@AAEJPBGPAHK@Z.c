/*
 * XREFs of ?_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B45F33
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

int __thiscall CShellUrl::_ParseCurrentDir(LPCITEMIDLIST *this, const unsigned __int16 *a2, int *a3, unsigned int a4)
{
  int result; // eax
  unsigned int v6; // ecx

  result = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( result >= 0 )
  {
    if ( this[10] )
      return CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v6, this[10], 1, 1);
    else
      return -2147467259;
  }
  return result;
}
