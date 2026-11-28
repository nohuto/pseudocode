/*
 * XREFs of sub_180271D80 @ 0x180271D80
 * Callers:
 *     sub_180209844 @ 0x180209844 (sub_180209844.c)
 *     SHELL32_913 @ 0x180271C40 (SHELL32_913.c)
 *     sub_18046BF14 @ 0x18046BF14 (sub_18046BF14.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18023CB50 @ 0x18023CB50 (sub_18023CB50.c)
 */

__int64 __fastcall sub_180271D80(LPCWSTR pszPath, char a2, WCHAR *a3, unsigned int a4, LPWSTR *a5)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR v10; // rbx
  int v11; // esi

  *a5 = (LPWSTR)&pszStart;
  v8 = sub_180092E30(a3, a4, (__int64)pszPath);
  if ( v8 < 0 )
  {
    return (unsigned int)-2147024690;
  }
  else
  {
    ExtensionW = PathFindExtensionW(a3);
    v10 = ExtensionW;
    if ( ExtensionW )
    {
      if ( *ExtensionW == 46 )
      {
        v11 = a2 & 0x10;
        if ( !v11 || (unsigned int)sub_18023CB50((__int64)a3, v11) )
        {
          *v10 = 0;
          *a5 = PathFindExtensionW(pszPath);
        }
      }
    }
  }
  return (unsigned int)v8;
}
