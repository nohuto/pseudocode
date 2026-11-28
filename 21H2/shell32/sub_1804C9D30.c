/*
 * XREFs of sub_1804C9D30 @ 0x1804C9D30
 * Callers:
 *     sub_1804C9200 @ 0x1804C9200 (sub_1804C9200.c)
 *     sub_1804C9300 @ 0x1804C9300 (sub_1804C9300.c)
 *     sub_1804C9E64 @ 0x1804C9E64 (sub_1804C9E64.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CAAD8 @ 0x1804CAAD8 (sub_1804CAAD8.c)
 */

__int64 __fastcall sub_1804C9D30(__int64 a1, const WCHAR *a2, char *a3)
{
  const WCHAR *ExtensionW; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _WORD v9[40]; // [rsp+30h] [rbp-78h] BYREF

  ExtensionW = a2;
  v5 = -2147024809;
  if ( a2 && a3 )
  {
    *(_WORD *)a3 = 0;
    if ( StrChrW_0(a2, 0x5Cu) )
      ExtensionW = PathFindExtensionW(ExtensionW);
    if ( *ExtensionW )
    {
      if ( *ExtensionW == 123 )
        sub_180093F10(a3, 39LL, (const char *)L"CLSID\\%s", ExtensionW);
      else
        sub_180092E30(a3, 39LL, (__int64)ExtensionW);
      if ( (unsigned int)sub_1804CAAD8(v6, a3) )
      {
        return 0;
      }
      else if ( *(_WORD *)a3
             && sub_1800546DC(HKEY_CLASSES_ROOT, (const WCHAR *)a3, 0LL, 2u, v9, 0x27u) >= 0
             && (unsigned int)sub_1804CAAD8(v7, v9) )
      {
        return (unsigned int)sub_180092E30(a3, 39LL, (__int64)v9);
      }
    }
  }
  return v5;
}
