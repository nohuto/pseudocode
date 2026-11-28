/*
 * XREFs of sub_18043052C @ 0x18043052C
 * Callers:
 *     sub_1804304E8 @ 0x1804304E8 (sub_1804304E8.c)
 *     sub_180430B60 @ 0x180430B60 (sub_180430B60.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 */

__int64 __fastcall sub_18043052C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // r15d
  IUnknown *v7; // rcx
  HWND v8; // r12
  __int64 v9; // rsi
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  HWND hWnd[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B420, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 240);
  if ( v5 )
  {
    v6 = 0;
    if ( *(_QWORD *)(a1 + 288) )
    {
      v6 = 1;
      sub_18007A610(a1, (__int64 *)hWnd);
      v7 = *(IUnknown **)(a1 + 216);
      ppvOut = 0LL;
      IUnknown_QueryService(v7, &SID_STopWindow, &stru_18061E378, &ppvOut);
      if ( ppvOut )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      v8 = hWnd[0];
      EnableWindow(hWnd[0], 0);
      v9 = *(_QWORD *)(a1 + 288);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v4 = sub_18023F04C(6u, v9, *(_QWORD *)(a1 + 240), 0LL, 0x40u, (__int64)v8, 0LL);
      if ( v4 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v13) >= 0
        && v13 > 0x64
        && IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, (void **)hWnd) >= 0 )
      {
        if ( SHGetIDListFromObject((IUnknown *)hWnd[0], &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      EnableWindow(v8, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else if ( *(_QWORD *)(a1 + 296) )
    {
      v4 = PROPSYS_405();
    }
    sub_180035558((__int64 *)(a1 + 240));
    if ( v6 )
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B780, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  return (unsigned int)v4;
}
