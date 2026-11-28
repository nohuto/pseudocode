/*
 * XREFs of sub_18031327C @ 0x18031327C
 * Callers:
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031327C(HWND *a1)
{
  HWND v1; // rax
  int v3; // edi
  unsigned int v4; // ebx
  HWND v5; // rax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  v1 = *a1;
  v8 = 0;
  v3 = (*((__int64 (__fastcall **)(HWND *, unsigned int *))v1 + 32))(a1, &v8);
  if ( v3 >= 0 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      if ( (*((int (__fastcall **)(HWND *, _QWORD, unsigned int *))*a1 + 33))(a1, v4, &v9) >= 0 && v9 <= 1 )
      {
        v5 = *a1;
        lParam = 0LL;
        v3 = (*((__int64 (__fastcall **)(HWND *, _QWORD, LPARAM *))v5 + 31))(a1, v4, &lParam);
        if ( v3 >= 0 )
        {
          SendMessageW(a1[41], 0x14Au, (int)v4, lParam);
          CoTaskMemFree((LPVOID)lParam);
        }
      }
      ++v4;
    }
    while ( v3 >= 0 );
  }
  return (unsigned int)v3;
}
