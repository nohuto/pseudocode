/*
 * XREFs of sub_1801F84F4 @ 0x1801F84F4
 * Callers:
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 */

void __fastcall sub_1801F84F4(_DWORD *a1, HWND a2, HWND a3)
{
  HWND Parent; // rax
  ULONG v6; // eax
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  a1[179] = 0;
  a1[180] = 0;
  a1[181] = 0;
  a1[182] = 0;
  PostMessageW(a2, 0x470u, 0LL, 2LL);
  Parent = GetParent(a3);
  PostMessageW(Parent, 0x471u, 1uLL, 0LL);
  if ( (int)sub_1801F6020((__int64)(a1 + 33), &pv) >= 0 )
  {
    pshcne.pidl = (LPCITEMIDLIST)pv;
    pshcne.fRecursive = 1;
    a1[180] = SHChangeNotifyRegister(a3, 32771, 32, 0x401u, 1, &pshcne);
    v6 = SHChangeNotifyRegister(a3, 32771, 64, 0x402u, 1, &pshcne);
    v7 = pv;
    a1[181] = v6;
    CoTaskMemFree(v7);
  }
}
