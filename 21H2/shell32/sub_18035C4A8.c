/*
 * XREFs of sub_18035C4A8 @ 0x18035C4A8
 * Callers:
 *     sub_18035B108 @ 0x18035B108 (sub_18035B108.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18035C4A8(__int64 a1)
{
  WPARAM v2; // rbx
  HWND v3; // rcx
  int v4; // eax
  __int64 v5; // rsi
  HWND v6; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-78h] BYREF
  int v8; // [rsp+2Ch] [rbp-6Ch]
  int v9; // [rsp+30h] [rbp-68h]

  v2 = 0LL;
  v3 = *(HWND *)(a1 + 88);
  if ( v3 )
  {
    v4 = SendMessageW(v3, 0x1004u, 0LL, 0LL);
    if ( v4 > 0 )
    {
      v5 = (unsigned int)v4;
      do
      {
        v6 = *(HWND *)(a1 + 88);
        v9 = 61440;
        v8 = 0x2000;
        SendMessageW(v6, 0x102Bu, v2++, (LPARAM)&lParam);
        --v5;
      }
      while ( v5 );
    }
  }
}
