/*
 * XREFs of sub_1800F4CC4 @ 0x1800F4CC4
 * Callers:
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800F4E48 @ 0x1800F4E48 (sub_1800F4E48.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800F4CC4(__int64 a1, LPCITEMIDLIST pidl, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // eax
  int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, HWND, __int64, __int64, _QWORD, LPVOID *, _QWORD); // r14
  HWND DesktopWindow; // rax
  int v18; // eax
  void *v19; // rcx
  LPVOID v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  void *ppv; // [rsp+50h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = sub_1800F55CC(a1);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940((int)retaddr, 1901, (int)"shell\\shell32\\shellurl.cpp", v9);
  }
  else
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v11 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &ppv);
    v10 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940((int)retaddr, 1904, (int)"shell\\shell32\\shellurl.cpp", v11);
    }
    else
    {
      v22 = 0LL;
      sub_180018090(&v22);
      v14 = sub_1800F4E48(v13, v12, &v22);
      v10 = v14;
      if ( v14 < 0 )
      {
        sub_1800D1940((int)retaddr, 1907, (int)"shell\\shell32\\shellurl.cpp", v14);
      }
      else
      {
        v21 = 0LL;
        v15 = ppv;
        v16 = *(__int64 (__fastcall **)(void *, HWND, __int64, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL);
        if ( (*(_BYTE *)(a1 + 60) & 1) != 0 )
          DesktopWindow = 0LL;
        else
          DesktopWindow = GetDesktopWindow();
        v10 = v16(v15, DesktopWindow, v22, a3, 0LL, &v21, 0LL);
        if ( v10 >= 0 )
        {
          pv = 0LL;
          v18 = sub_18008A634(pidl, (const ITEMIDLIST *)v21, (LPITEMIDLIST *)&pv);
          v10 = v18;
          if ( v18 < 0 )
          {
            sub_1800D1940((int)retaddr, 1917, (int)"shell\\shell32\\shellurl.cpp", v18);
          }
          else
          {
            v10 = sub_1800F57AC(a1, (int)pv, a6);
            if ( v10 >= 0 )
              v10 = 0;
          }
          CoTaskMemFree(pv);
        }
        v19 = v21;
        v21 = 0LL;
        CoTaskMemFree(v19);
      }
      sub_180018090(&v22);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v10;
}
