/*
 * XREFs of ?SetDefaultIcon@CExtractConstIcon@@UAGJPBGH@Z @ 0x69CB1860
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CExtractConstIcon::SetDefaultIcon(CExtractConstIcon *this, unsigned __int16 *a2, SHSTOCKICONID siid)
{
  int v3; // edx
  size_t v5; // [esp-4h] [ebp-22Ch]
  unsigned int v6; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-224h]
  SHSTOCKICONINFO psii; // [esp+8h] [ebp-220h] BYREF

  if ( a2 )
  {
    v3 = StringCchCopyW(260, (char *)this + 8, a2, HIDWORD(v5), v7);
    if ( v3 >= 0 )
      *((_DWORD *)this + 262) = siid;
  }
  else
  {
    LODWORD(v5) = 532;
    memset(&psii.hIcon, 0, v5);
    psii.cbSize = 536;
    v3 = SHGetStockIconInfo(siid, 0, &psii);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW(260, (char *)this + 8, psii.szPath, v6, v7);
      if ( v3 >= 0 )
        *((_DWORD *)this + 262) = psii.iIcon;
    }
  }
  return v3;
}
