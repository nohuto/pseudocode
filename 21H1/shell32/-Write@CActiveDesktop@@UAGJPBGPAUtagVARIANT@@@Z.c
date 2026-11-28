/*
 * XREFs of ?Write@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C75640
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceFullRefresh@@YGJXZ @ 0x69C74FCF (-ForceFullRefresh@@YGJXZ.c)
 */

int __stdcall CActiveDesktop::Write(CActiveDesktop *this, LPCWSTR pszStr1, struct tagVARIANT *a3)
{
  int v3; // esi

  v3 = -2147024809;
  if ( pszStr1 && a3 )
  {
    v3 = -2147467259;
    if ( !StrCmpICW(pszStr1, L"IgnorePolicies") && a3->vt == 11 )
    {
      *((_DWORD *)this + 273) = a3->iVal == 0xFFFF;
      return 0;
    }
    if ( !StrCmpICW(pszStr1, L"TSConnectEvent") && a3->vt == 11 )
    {
      ForceFullRefresh();
      return 0;
    }
  }
  return v3;
}
