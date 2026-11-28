/*
 * XREFs of ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180369210
 * Callers:
 *     <none>
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E12F0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

HRESULT __fastcall CAutoplayContentHandler::GetIcon(CAutoplayContentHandler *this, int a2, HICON *a3)
{
  __int64 v6; // rax
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
  *a3 = 0LL;
  v6 = *((int *)this + 3);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(*((SHSTOCKICONID *)&unk_1805F8654 + 10 * v6), 257 - (a2 != 0), &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
