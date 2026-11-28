/*
 * XREFs of _AssocGetKindsForExtension@12 @ 0x69A72AA5
 * Callers:
 *     ?InitializeWithExtension@CFileAssocList@@QAEJPBG@Z @ 0x69AC0680 (-InitializeWithExtension@CFileAssocList@@QAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AssocCoerceKinds@8 @ 0x69A7271F (_AssocCoerceKinds@8.c)
 */

int __thiscall AssocGetKindsForExtension(void *this, PWSTR *ppszOut)
{
  int DefaultKindsForExtension; // eax
  int v3; // esi
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  *ppszOut = 0;
  DefaultKindsForExtension = GetDefaultKindsForExtension(this, &pv);
  v3 = DefaultKindsForExtension;
  if ( DefaultKindsForExtension == -2147024664 )
    return 0;
  if ( DefaultKindsForExtension >= 0 )
  {
    v3 = AssocCoerceKinds((PCWSTR)pv, ppszOut);
    CoTaskMemFree(pv);
  }
  return v3;
}
