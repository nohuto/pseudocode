/*
 * XREFs of ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180375290
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180374610 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18012E354 (LoadIconWithScaleDown.c)
 */

HRESULT __fastcall LoadDefaultIcon(char a1, int a2, HICON *a3)
{
  const WCHAR *v5; // rdx

  if ( a2 == 56 )
  {
    v5 = (const WCHAR *)(a1 != 0 ? 11414LL : 11411LL);
  }
  else if ( a2 == 72 )
  {
    v5 = (const WCHAR *)(a1 != 0 ? 11415LL : 11412LL);
  }
  else
  {
    v5 = (const WCHAR *)(a1 != 0 ? 11413LL : 11410LL);
  }
  return LoadIconWithScaleDown((HINSTANCE)&_ImageBase, v5, a2, a2, a3);
}
