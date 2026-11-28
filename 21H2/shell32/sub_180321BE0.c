/*
 * XREFs of sub_180321BE0 @ 0x180321BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180321BE0(__int64 a1)
{
  HRESULT v2; // edi
  WPARAM v3; // r8
  int v4; // ecx
  int v5; // ecx
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_1806222C0, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnd);
    if ( v2 >= 0 )
    {
      v3 = 0LL;
      if ( *(_DWORD *)(a1 + 68) == -1 )
      {
        v5 = *(_DWORD *)(a1 + 64);
        if ( v5 )
        {
          if ( v5 == 1 )
            v3 = 30209LL;
        }
        else
        {
          v3 = 31489LL;
        }
      }
      else if ( *(_DWORD *)(a1 + 68) == 1 )
      {
        v4 = *(_DWORD *)(a1 + 64);
        if ( v4 )
        {
          if ( v4 == 1 )
            v3 = 30208LL;
        }
        else
        {
          v3 = 31488LL;
        }
      }
      SendMessageW(hWnd, 0x111u, v3, 0LL);
      v8 = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061E2F8, &stru_18061CB18, &v8) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
      sub_1800056F0((__int64 *)&v8);
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
