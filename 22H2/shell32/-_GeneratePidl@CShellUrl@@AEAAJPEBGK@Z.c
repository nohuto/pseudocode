/*
 * XREFs of ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x18035F4AC
 * Callers:
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAEA0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18035FE30 (-_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18035FFF4 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 */

HRESULT __fastcall CShellUrl::_GeneratePidl(CShellUrl *this, const unsigned __int16 *a2, int a3)
{
  LPVOID *v3; // rbx
  HRESULT result; // eax

  v3 = (LPVOID *)((char *)this + 48);
  if ( !a2 && *v3 )
    return 0;
  if ( a2 && *v3 )
  {
    CoTaskMemFree(*v3);
    *v3 = 0LL;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    result = -2147024809;
  else
    result = SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)v3, 0, 0LL);
  if ( !*v3 && result >= 0 )
    return -2147467259;
  return result;
}
