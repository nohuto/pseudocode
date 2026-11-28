/*
 * XREFs of sub_18049D33C @ 0x18049D33C
 * Callers:
 *     sub_18049CD40 @ 0x18049CD40 (sub_18049CD40.c)
 *     sub_18049DA2C @ 0x18049DA2C (sub_18049DA2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18049D33C(__int64 a1)
{
  __int64 v1; // rbx
  HWND DlgItem; // rdi
  int v3; // esi
  _QWORD lParam[12]; // [rsp+20h] [rbp-78h] BYREF

  v1 = 0LL;
  DlgItem = GetDlgItem(*(HWND *)(a1 + 8), 1006);
  v3 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( v3 != -1 )
  {
    memset(&lParam[1], 0, 0x50uLL);
    LODWORD(lParam[0]) = 4;
    HIDWORD(lParam[0]) = v3;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)lParam) )
      return lParam[5];
  }
  return v1;
}
