/*
 * XREFs of sub_1803AF388 @ 0x1803AF388
 * Callers:
 *     sub_1803AE390 @ 0x1803AE390 (sub_1803AE390.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AF924 @ 0x1803AF924 (sub_1803AF924.c)
 */

__int64 __fastcall sub_1803AF388(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  HWND phwnd; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v11[3]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+37h]
  int v13; // [rsp+A8h] [rbp+3Fh]

  phwnd = 0LL;
  IUnknown_GetWindow(a2, &phwnd);
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  v13 = 0;
  *(_QWORD *)&v11[0] = 60LL;
  if ( phwnd )
  {
    memset(&wndpl, 0, sizeof(wndpl));
    wndpl.length = 44;
    GetWindowPlacement(phwnd, &wndpl);
    v4 = 1;
    if ( wndpl.showCmd == 3 )
      v4 = 5;
    DWORD1(v11[0]) = v4;
    *(RECT *)((char *)v11 + 8) = wndpl.rcNormalPosition;
  }
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**(_QWORD **)(a1 + 104) + 48LL))(*(_QWORD *)(a1 + 104), v11);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 96) + 112LL))(
         *(_QWORD *)(a1 + 96),
         4LL,
         0LL);
  if ( IUnknown_QueryService(a2, &CLSID_IWebBrowserApp, &stru_180623B20, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 328LL))(ppvOut, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  sub_1803AF924(v6, a2);
  return v5;
}
