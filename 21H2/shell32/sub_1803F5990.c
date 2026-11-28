/*
 * XREFs of sub_1803F5990 @ 0x1803F5990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F3E0C @ 0x1803F3E0C (sub_1803F3E0C.c)
 *     sub_1803F7B54 @ 0x1803F7B54 (sub_1803F7B54.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F5990(__int64 a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  unsigned int v7; // esi
  void **v8; // rbx
  void **v9; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF

  v7 = -2147418113;
  if ( *(_DWORD *)(a1 + 176) && !*(_DWORD *)(a1 + 196) )
  {
    v7 = 1;
    if ( a2 )
    {
      lParam = 0LL;
      v7 = sub_1803F7B54(a1, a2, 1LL, &lParam);
      v8 = (void **)lParam;
      if ( !v7 && PostMessageW(*(HWND *)(a1 + 104), 0x8005u, 1uLL, lParam) )
        v8 = 0LL;
      if ( v8 )
        sub_1803F3E0C(v8);
    }
    if ( a3 )
    {
      lParam = 0LL;
      v7 = sub_1803F7B54(a1, a3, 2LL, &lParam);
      v9 = (void **)lParam;
      if ( !v7 && PostMessageW(*(HWND *)(a1 + 104), 0x8005u, 2uLL, lParam) )
        v9 = 0LL;
      if ( v9 )
        sub_1803F3E0C(v9);
    }
    IUnknown_Set((IUnknown **)(a1 + 288), a4);
  }
  return v7;
}
