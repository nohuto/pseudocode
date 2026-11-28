/*
 * XREFs of AssocGetKindsForExtension @ 0x18024C7A4
 * Callers:
 *     AssocCreateListForFile @ 0x1802B2E1C (AssocCreateListForFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     AssocCoerceKinds @ 0x18024C1C4 (AssocCoerceKinds.c)
 */

__int64 __fastcall AssocGetKindsForExtension(__int64 a1, __int64 a2, char **a3)
{
  int DefaultKindsForExtension; // eax
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  DefaultKindsForExtension = GetDefaultKindsForExtension(a1, &pv);
  v5 = DefaultKindsForExtension;
  if ( DefaultKindsForExtension == -2147024664 )
  {
    return 0;
  }
  else if ( DefaultKindsForExtension >= 0 )
  {
    v5 = AssocCoerceKinds((const WCHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v5;
}
