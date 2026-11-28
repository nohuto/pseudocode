/*
 * XREFs of sub_1804E42C0 @ 0x1804E42C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037680 @ 0x180037680 (sub_180037680.c)
 */

__int64 __fastcall sub_1804E42C0(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  BOOL v7; // ebx

  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v6 = -2147467259;
    if ( !StrCmpICW(a2, L"IgnorePolicies") )
    {
      *a3 = 11;
      a3[4] = -(*(_DWORD *)(a1 + 1108) != 0);
      return 0;
    }
    if ( !StrCmpICW(a2, L"TSConnectEvent") )
    {
      v7 = 1;
      if ( !(unsigned int)sub_180037680(0) )
        v7 = sub_180037680(1) != 0;
      *a3 = 11;
      a3[4] = -v7;
      return 0;
    }
  }
  return v6;
}
