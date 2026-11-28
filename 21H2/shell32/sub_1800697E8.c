/*
 * XREFs of sub_1800697E8 @ 0x1800697E8
 * Callers:
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 * Callees:
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 */

int __fastcall sub_1800697E8(IUnknown *punkSite, __int64 a2, const WCHAR *a3)
{
  int result; // eax
  int v7; // r8d

  if ( !a3 )
    goto LABEL_2;
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
    return sub_18005FAE8(punkSite, 0LL, v7);
  result = StrCmpICW(a3, L"BufferedRefresh");
  if ( result )
  {
LABEL_2:
    result = a2 - 20;
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
      return sub_180083CBC(punkSite);
  }
  else if ( ((__int64)punkSite[100].lpVtbl & 0x8000) == 0 )
  {
    result = SetTimer((HWND)punkSite[79].lpVtbl, 1uLL, 0x1388u, 0LL);
    LODWORD(punkSite[100].lpVtbl) |= 0x8000u;
  }
  return result;
}
