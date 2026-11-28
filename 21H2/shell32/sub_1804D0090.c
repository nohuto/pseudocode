/*
 * XREFs of sub_1804D0090 @ 0x1804D0090
 * Callers:
 *     sub_1804CF19C @ 0x1804CF19C (sub_1804CF19C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804D0090(LPVOID lpParam)
{
  unsigned int v2; // edi
  HWND Window; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)lpParam + 12);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)sub_1804D0900;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Background Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  Window = CreateWindowExW(
             0,
             L"Shell Preview Extension Host Background Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             lpParam);
  *((_QWORD *)lpParam + 7) = Window;
  if ( !Window )
    return (unsigned int)sub_1800B4744();
  return v2;
}
