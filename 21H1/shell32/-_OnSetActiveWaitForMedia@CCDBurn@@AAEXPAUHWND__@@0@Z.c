/*
 * XREFs of ?_OnSetActiveWaitForMedia@CCDBurn@@AAEXPAUHWND__@@0@Z @ 0x69A31F5F
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __thiscall CCDBurn::_OnSetActiveWaitForMedia(CCDBurn *this, HWND hWnd, HWND hwnd)
{
  HWND Parent; // eax
  ULONG v5; // eax
  void *v6; // [esp-4h] [ebp-20h]
  LPARAM v7; // [esp+0h] [ebp-1Ch]
  LPARAM v8; // [esp+0h] [ebp-1Ch]
  SHChangeNotifyEntry pshcne; // [esp+Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 157) = 0;
  *((_DWORD *)this + 158) = 0;
  *((_DWORD *)this + 159) = 0;
  PostMessageW(hWnd, 0x470u, 0x200000000uLL, v7);
  Parent = GetParent(hwnd);
  PostMessageW(Parent, 0x471u, 1uLL, v8);
  if ( CCDBurn::_GetIDListForVolumeName((_WORD *)this + 34, &pv) >= 0 )
  {
    pshcne.pidl = (LPCITEMIDLIST)pv;
    pshcne.fRecursive = 1;
    *((_DWORD *)this + 157) = SHChangeNotifyRegister(hwnd, 32771, 32, 0x401u, 1, &pshcne);
    v5 = SHChangeNotifyRegister(hwnd, 32771, 64, 0x402u, 1, &pshcne);
    v6 = pv;
    *((_DWORD *)this + 158) = v5;
    CoTaskMemFree(v6);
  }
}
