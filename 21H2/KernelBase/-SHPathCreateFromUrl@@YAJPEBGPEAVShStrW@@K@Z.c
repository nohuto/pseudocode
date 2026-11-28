/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180020940
 * Callers:
 *     PathCreateFromUrlW @ 0x180020DD0 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlA @ 0x1800E86D0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800E8830 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18001D9E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001F19C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180021174 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, unsigned int a3)
{
  int v6; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-118h] BYREF
  int v9; // [rsp+40h] [rbp-108h]
  const unsigned __int16 *v10[17]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 *v11; // [rsp+108h] [rbp-40h]
  int v12; // [rsp+110h] [rbp-38h]

  LOWORD(v10[0]) = 0;
  v11 = (unsigned __int16 *)v10;
  v12 = 65;
  ShStrW::Reset(a2);
  ShStrW::Reset((ShStrW *)v10);
  v6 = ShStrW::_SetStr(v10, lpString);
  if ( v6 >= 0 )
  {
    BreakUrls(v11, (struct _UrlParts *)v8, 0LL, 0LL, 0LL, 0);
    if ( v9 == 9 )
      v6 = BuildDosPath((struct _UrlParts *)v8, a2, a3);
    else
      v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v10);
  return (unsigned int)v6;
}
