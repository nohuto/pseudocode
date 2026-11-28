/*
 * XREFs of ?_InitSource@CAssocClientElement@@MAEJXZ @ 0x69A70C40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z @ 0x69A7104F (-_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z.c)
 */

int __usercall CAssocClientElement::_InitSource@<eax>(CAssocClientElement *this@<ecx>, va_list a2@<edi>)
{
  int result; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  WCHAR SubKey[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = StringCchPrintfW(a2, SubKey, 260, L"SOFTWARE\\Clients\\%s", *((_DWORD *)this + 6));
  if ( result >= 0 )
  {
    result = CAssocClientElement::_InitSourceFromKey(this, HKEY_CURRENT_USER, SubKey, v4);
    if ( result < 0 )
      return CAssocClientElement::_InitSourceFromKey(this, HKEY_LOCAL_MACHINE, SubKey, v5);
  }
  return result;
}
