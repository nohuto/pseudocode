/*
 * XREFs of sub_18049A608 @ 0x18049A608
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18049A608(ITEMIDLIST *Src, _FILETIME *a2, _QWORD *a3)
{
  _FILETIME v5; // rbx
  ITEMIDLIST *v6; // rbx
  _FILETIME *v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  _DWORD v13[2]; // [rsp+30h] [rbp-20h] BYREF
  _FILETIME v14; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = 0LL;
  SystemTimeAsFileTime = 0LL;
  if ( a2 )
  {
    v5 = *a2;
    SystemTimeAsFileTime = *a2;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = SystemTimeAsFileTime;
  }
  if ( sub_18008A528(Src, -1091633109) )
  {
    v6 = (ITEMIDLIST *)SHELL32_20(&Src->mkid.cb);
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = (_FILETIME *)sub_18008A528(v6, -1091633109);
    if ( !v7 )
    {
      sub_1800D1940((int)retaddr, 54, (int)"Shell\\inc\\PinningTimeHelpers.h", -2147024809);
      CoTaskMemFree(v6);
      return 2147942487LL;
    }
    v7[1] = SystemTimeAsFileTime;
    *a3 = v6;
    CoTaskMemFree(0LL);
  }
  else
  {
    v13[0] = 16;
    v13[1] = -1091633109;
    v14 = v5;
    pv = 0LL;
    v9 = sub_180201AD0(Src, (unsigned __int16 *)v13, &pv);
    v10 = v9;
    if ( v9 < 0 )
    {
      sub_1800D1940((int)retaddr, 64, (int)"Shell\\inc\\PinningTimeHelpers.h", v9);
      CoTaskMemFree(pv);
      return v10;
    }
    *a3 = pv;
    CoTaskMemFree(0LL);
  }
  return 0LL;
}
