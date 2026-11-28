/*
 * XREFs of sub_180018D30 @ 0x180018D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018EA4 @ 0x180018EA4 (sub_180018EA4.c)
 *     sub_1800190D0 @ 0x1800190D0 (sub_1800190D0.c)
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

HWND __fastcall sub_180018D30(char *a1, HWND a2)
{
  HWND v4; // rbx
  __int64 v5; // rax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSEXW v8; // [rsp+70h] [rbp-19h] BYREF

  memset(&v8, 0, sizeof(v8));
  v8.cbSize = 80;
  v8.lpfnWndProc = (WNDPROC)sub_18001CA40;
  v8.hInstance = hInstance;
  v8.style = 3;
  v8.cbWndExtra = 8;
  v8.hbrBackground = GetSysColorBrush(5);
  v8.lpszClassName = L"Shell Preview Extension Host";
  RegisterClassExW(&v8);
  v4 = 0LL;
  if ( GetWindowRect(a2, &Rect) )
  {
    v5 = sub_1800191C8(
           L"Shell Preview Extension Host",
           L"Shell Preview Extension Host",
           0x52000000u,
           0,
           0,
           Rect.right - Rect.left,
           Rect.bottom - Rect.top,
           a2,
           0LL,
           hInstance,
           a1);
    v4 = (HWND)v5;
    if ( v5 )
    {
      if ( (int)sub_1800190D0(v5, a1 + 328) < 0 || (int)sub_180018EA4(hInstance, v4, *((_QWORD *)a1 + 41)) < 0 )
      {
        DestroyWindow(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
