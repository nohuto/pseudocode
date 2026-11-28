/*
 * XREFs of ?Read@CActiveDesktop@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C751D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z @ 0x69914DD6 (-IsTSPerfFlagEnabled@@YGHW4tagEnumTSPerfFlag@@@Z.c)
 */

int __stdcall CActiveDesktop::Read(CActiveDesktop *this, LPCWSTR pszStr1, struct tagVARIANT *a3, struct IErrorLog *a4)
{
  int v4; // edi
  BOOL v5; // esi

  v4 = -2147024809;
  if ( pszStr1 && a3 )
  {
    v4 = -2147467259;
    if ( StrCmpICW(pszStr1, L"IgnorePolicies") )
    {
      if ( !StrCmpICW(pszStr1, L"TSConnectEvent") )
      {
        v4 = 0;
        v5 = 1;
        if ( !IsTSPerfFlagEnabled(0) )
          v5 = IsTSPerfFlagEnabled(1u);
        a3->vt = 11;
        a3->iVal = -v5;
      }
    }
    else
    {
      a3->vt = 11;
      v4 = 0;
      a3->iVal = -(*((_DWORD *)this + 273) != 0);
    }
  }
  return v4;
}
