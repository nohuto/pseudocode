/*
 * XREFs of sub_18035BD2C @ 0x18035BD2C
 * Callers:
 *     sub_18035A058 @ 0x18035A058 (sub_18035A058.c)
 * Callees:
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180359FC8 @ 0x180359FC8 (sub_180359FC8.c)
 */

void __fastcall sub_18035BD2C(__int64 a1)
{
  HWND v2; // rcx
  int v3; // ebx
  int v4; // esi
  HWND v5; // rcx
  HWND v6; // rcx
  __int64 *lParam[12]; // [rsp+20h] [rbp-78h] BYREF

  v2 = *(HWND *)(a1 + 88);
  if ( v2 )
  {
    v3 = 0;
    v4 = SendMessageW(v2, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      do
      {
        memset(&lParam[1], 0, 0x50uLL);
        v5 = *(HWND *)(a1 + 88);
        HIDWORD(lParam[0]) = v3;
        LODWORD(lParam[0]) = 4;
        if ( (unsigned int)SendMessageW(v5, 0x104Bu, 0LL, (LPARAM)lParam) )
        {
          sub_180359FC8(lParam[5]);
          v6 = *(HWND *)(a1 + 88);
          lParam[5] = 0LL;
          SendMessageW(v6, 0x104Cu, 0LL, (LPARAM)lParam);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
    sub_180074B58(*(_QWORD *)(a1 + 88), (__int64)&sub_18035C690, 0LL);
  }
}
