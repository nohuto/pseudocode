/*
 * XREFs of _GetDataObjectFormatNameFromFriendlyName@12 @ 0x103DDF17
 * Callers:
 *     ?_HStringVectorToStringArray@@YGJ_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAKPAPAPAG@Z @ 0x1036D1D4 (-_HStringVectorToStringArray@@YGJ_NPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@P.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __fastcall GetDataObjectFormatNameFromFriendlyName(WCHAR *a1, char *a2, int a3)
{
  int v3; // ebx
  char v4; // al
  unsigned int v5; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-10h]
  char v11; // [esp+13h] [ebp-1h]

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v11 = 0;
  do
  {
    if ( v4 || v5 >= 10 )
      break;
    if ( CompareStringOrdinal((LPCWCH)off_10025214[v5], -1, a1, -1, 1) == 2 )
    {
      v3 = StringCchCopyW(255, a2, off_10025210[v5], v8, v9);
      v4 = 1;
      v11 = 1;
    }
    else
    {
      v4 = v11;
    }
    v5 += 2;
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 && !v4 )
    return StringCchCopyW(255, a2, (unsigned __int16 *)a1, v8, v9);
  return v3;
}
