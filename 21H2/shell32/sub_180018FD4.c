/*
 * XREFs of sub_180018FD4 @ 0x180018FD4
 * Callers:
 *     sub_180018EA4 @ 0x180018EA4 (sub_180018EA4.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180018FD4(LPVOID a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)a1 + 2);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)sub_18001E900;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  v3 = sub_180076EC0(
         0,
         L"Shell Preview Extension Host Foreground Msg",
         0LL,
         0x8000000u,
         0,
         0,
         0,
         0,
         HWND_MESSAGE,
         0LL,
         0LL,
         a1);
  *((_QWORD *)a1 + 7) = v3;
  if ( !v3 )
    return (unsigned int)sub_1800B4744();
  return v2;
}
