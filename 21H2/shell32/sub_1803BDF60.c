/*
 * XREFs of sub_1803BDF60 @ 0x1803BDF60
 * Callers:
 *     sub_1803BDF40 @ 0x1803BDF40 (sub_1803BDF40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BE09C @ 0x1803BE09C (sub_1803BE09C.c)
 */

__int64 __fastcall sub_1803BDF60(__int64 a1, __int64 a2, UINT a3, __int64 a4)
{
  int v8; // edi
  HWND v9; // rcx
  bool v10; // zf
  MSG Msg; // [rsp+20h] [rbp-58h] BYREF

  v8 = sub_1803BE09C(a1 - 8);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v9 = *(HWND *)(a1 + 16);
      *(_QWORD *)(a1 + 56) = a2;
      if ( a3 <= 0x64 )
        a3 = 500;
      *(_DWORD *)(a1 + 48) = a3;
      SetTimer(v9, 3uLL, a3, 0LL);
    }
    v10 = *(_QWORD *)(a1 + 88) == 0LL;
    *(_QWORD *)(a1 + 64) = a4;
    if ( v10 && !*(_QWORD *)(a1 + 96) )
      SetTimer(*(HWND *)(a1 + 16), 4uLL, *(_DWORD *)(a1 + 32), 0LL);
    *(_DWORD *)(a1 + 76) = 1;
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    *(_DWORD *)(a1 + 76) = 0;
    v8 = *(_DWORD *)(a1 + 44);
    if ( a2 )
    {
      KillTimer(*(HWND *)(a1 + 16), 3uLL);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return (unsigned int)v8;
}
