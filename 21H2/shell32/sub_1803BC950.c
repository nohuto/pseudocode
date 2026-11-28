/*
 * XREFs of sub_1803BC950 @ 0x1803BC950
 * Callers:
 *     sub_1803BDC80 @ 0x1803BDC80 (sub_1803BDC80.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803BD460 @ 0x1803BD460 (sub_1803BD460.c)
 */

__int64 __fastcall sub_1803BC950(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  LPVOID v5; // rbx
  HWND Window; // rax
  HWND v7; // rax
  HRESULT v8; // eax
  WNDCLASSEXW v10; // [rsp+70h] [rbp-29h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x20uLL);
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &off_1805E2D58;
    *((_QWORD *)v5 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    memset(&v10, 0, sizeof(v10));
    v10.hInstance = hInstance;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Temporary Parent";
    RegisterClassExW(&v10);
    Window = CreateWindowExW(
               4u,
               L"Shell Preview Extension Temporary Parent",
               0LL,
               0,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               hInstance,
               0LL);
    *((_QWORD *)v5 + 3) = Window;
    if ( !Window )
      goto LABEL_8;
    memset(&v10, 0, sizeof(v10));
    v10.hInstance = hInstance;
    v10.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v10.cbSize = 80;
    v10.style = 0x4000;
    v10.lpszClassName = L"Shell Preview Extension Host Previewer";
    v10.hbrBackground = (HBRUSH)6;
    RegisterClassExW(&v10);
    v7 = CreateWindowExW(
           4u,
           L"Shell Preview Extension Host Previewer",
           0LL,
           0x52000000u,
           0,
           0,
           0,
           0,
           *((HWND *)v5 + 3),
           0LL,
           hInstance,
           0LL);
    *((_QWORD *)v5 + 2) = v7;
    if ( v7 )
      v8 = QISearch(v5, &stru_1805D1EC0, riid, ppv);
    else
LABEL_8:
      v8 = sub_1800B4744();
    v4 = v8;
    sub_1803BD460(v5);
  }
  return v4;
}
