/*
 * XREFs of sub_18029EB90 @ 0x18029EB90
 * Callers:
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 * Callees:
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18029EB90(_QWORD *a1)
{
  HWND v1; // rax
  HWND v3; // rax
  __int64 v4; // rcx
  bool v5; // zf
  SHChangeNotifyEntry pshcne; // [rsp+60h] [rbp-78h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-68h] BYREF

  v1 = (HWND)a1[56];
  if ( !v1 && !*((_DWORD *)a1 + 123) )
  {
    memset(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)sub_18029F4F0;
    WndClass.hInstance = hInstance;
    WndClass.hbrBackground = (HBRUSH)2;
    WndClass.lpszClassName = L"ExplorerBrowserNavigation";
    RegisterClassW(&WndClass);
    v3 = sub_180076EC0(
           0x80u,
           L"ExplorerBrowserNavigation",
           L"ExplorerBrowserNavigation",
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
    v4 = a1[151];
    a1[56] = v3;
    if ( v4 )
    {
      if ( v3 )
      {
        v5 = *(_DWORD *)(v4 + 92) == 0;
        *(_DWORD *)(v4 + 112) = 1025;
        *(_QWORD *)(v4 + 104) = v3;
        if ( !v5 )
        {
          *(_DWORD *)(v4 + 92) = 0;
          PostMessageW(v3, 0x401u, 0LL, 0LL);
        }
      }
    }
    v1 = (HWND)a1[56];
    if ( v1 )
    {
      pshcne.pidl = 0LL;
      pshcne.fRecursive = 1;
      *((_DWORD *)a1 + 2) = SHChangeNotifyRegister(v1, 32771, 20692, 0x410u, 1, &pshcne);
      v1 = (HWND)a1[56];
    }
  }
  return v1 == 0LL ? 0x80004005 : 0;
}
