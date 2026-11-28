/*
 * XREFs of sub_1803CFDA0 @ 0x1803CFDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800E2400 @ 0x1800E2400 (sub_1800E2400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_1803CFDA0(__int64 a1, _DWORD *a2, _WORD **a3)
{
  HWND v5; // rcx
  HWND v7; // rcx
  unsigned int v8; // eax
  int v9; // eax
  _WORD *v10; // rax
  int v11; // eax
  WCHAR String[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v5 = *(HWND *)(a1 + 1264);
  if ( v5 && IsWindowVisible(v5) )
  {
    if ( a2 )
      *a2 = 1;
    if ( a3 )
    {
      *a3 = 0LL;
      v7 = *(HWND *)(a1 + 1272);
      if ( v7 )
      {
        v8 = SendMessageW(v7, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
        if ( v8 != -1 )
        {
          sub_1800E2400(a1 - 16, v8, (char *)String, 2084, 0);
          v9 = lstrlenW(String);
          v10 = CoTaskMemAlloc(2LL * (v9 + 1));
          *a3 = v10;
          if ( v10 )
          {
            v11 = lstrlenW(String);
            sub_180092E30(*a3, v11 + 1, (__int64)String);
          }
        }
      }
    }
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0LL;
  }
  return 0LL;
}
