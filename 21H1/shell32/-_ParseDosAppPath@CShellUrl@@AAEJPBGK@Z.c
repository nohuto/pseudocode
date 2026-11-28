/*
 * XREFs of ?_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B460BB
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46BF7 (-_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31 (-_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z.c)
 */

int __thiscall CShellUrl::_ParseDosAppPath(CShellUrl *this, LPCWSTR a2, char a3)
{
  int result; // eax
  unsigned int v5; // ecx
  unsigned int v6; // ecx

  result = CShellUrl::_CanContinue(this);
  if ( result >= 0 )
  {
    result = -2147467259;
    if ( (a3 & 8) == 0 )
    {
      result = CShellUrl::_QualifyFromAppPath(this, a2, v5);
      if ( result < 0 )
        return CShellUrl::_QualifyFromDOSPath(this, a2, v6);
    }
  }
  return result;
}
