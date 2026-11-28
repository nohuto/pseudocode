/*
 * XREFs of ?GetIcon@CAutoplayContentHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4EC20
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall CAutoplayContentHandler::GetIcon(CAutoplayContentHandler *this, int a2, HICON *a3)
{
  HRESULT result; // eax
  size_t v4; // [esp-4h] [ebp-22Ch]
  SHSTOCKICONINFO psii; // [esp+8h] [ebp-220h] BYREF

  LODWORD(v4) = 532;
  memset(&psii.hIcon, 0, v4);
  *a3 = 0;
  psii.cbSize = 536;
  result = SHGetStockIconInfo((SHSTOCKICONID)dword_6981F26C[6 * *((_DWORD *)this + 2)], 257 - (a2 != 0), &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
