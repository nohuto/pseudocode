/*
 * XREFs of ?AddToRecent@CShellDispatch@@UAGJUtagVARIANT@@PAG@Z @ 0x69CC9870
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

int __stdcall CShellDispatch::AddToRecent(CShellDispatch *this, struct tagVARIANT a2, LPCWSTR pszStr1)
{
  int v3; // esi
  LPVOID pv; // [esp+8h] [ebp-18h] BYREF
  struct tagVARIANT v6; // [esp+Ch] [ebp-14h] BYREF

  v6 = a2;
  v3 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  if ( VariantToIDList(&v6, &pv) < 0 && (!pszStr1 || StrCmpICW(pszStr1, L"clearall")) )
    return -2147024809;
  STORAGE_SHAddToRecentDocs(1u, pv);
  CoTaskMemFree(pv);
  return v3;
}
