/*
 * XREFs of sub_1803F9E30 @ 0x1803F9E30
 * Callers:
 *     sub_1803F5AE0 @ 0x1803F5AE0 (sub_1803F5AE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F3E0C @ 0x1803F3E0C (sub_1803F3E0C.c)
 *     sub_1803F7B54 @ 0x1803F7B54 (sub_1803F7B54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F9E30(__int64 a1)
{
  unsigned int v2; // edi
  IUnknown *v3; // rdx
  void **v4; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *(IUnknown **)(a1 + 288);
  if ( v3 )
  {
    lParam = 0LL;
    v2 = sub_1803F7B54(a1, v3, 3u, (void ***)&lParam);
    v4 = (void **)lParam;
    if ( !v2 && PostMessageW(*(HWND *)(a1 + 104), 0x8005u, 3uLL, lParam) )
      v4 = 0LL;
    if ( v4 )
      sub_1803F3E0C(v4);
  }
  return v2;
}
