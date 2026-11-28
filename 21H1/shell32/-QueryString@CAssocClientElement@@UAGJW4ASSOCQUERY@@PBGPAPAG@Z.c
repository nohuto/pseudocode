/*
 * XREFs of ?QueryString@CAssocClientElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C820 (-QueryString@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 */

int __stdcall CAssocClientElement::QueryString(int a1, uintptr_t StackCookie, _DWORD *a3)
{
  int result; // eax
  uintptr_t v4; // [esp-Ch] [ebp-Ch]
  uintptr_t v5; // [esp-Ch] [ebp-Ch]

  if ( (_DWORD)StackCookie == 458753 )
  {
    result = CAssocShellElement::QueryString(a1, __PAIR64__(HIDWORD(StackCookie), 458753), a3);
    if ( result < 0 )
    {
      HIDWORD(v5) = L"open";
      LODWORD(v5) = 33619975;
      return CAssocShellElement::QueryString(a1, v5, a3);
    }
  }
  else if ( (_DWORD)StackCookie == 1507328 )
  {
    HIDWORD(v4) = L"LocalizedString";
    LODWORD(v4) = 18284545;
    result = CAssocShellElement::QueryString(a1, v4, a3);
    if ( result < 0 )
      return CAssocShellElement::QueryString(a1, 0x10F0000uLL, a3);
  }
  else
  {
    return CAssocShellElement::QueryString(a1, StackCookie, a3);
  }
  return result;
}
