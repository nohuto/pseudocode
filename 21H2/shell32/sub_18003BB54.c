/*
 * XREFs of sub_18003BB54 @ 0x18003BB54
 * Callers:
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_18003BAF0 @ 0x18003BAF0 (sub_18003BAF0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18003BB54(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, HSTRING *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, _QWORD, __int64, LPCWCH *); // rdi
  int v9; // eax
  const WCHAR *StringRawBuffer; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  string = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v2 + 192LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = v3(v2, &string);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 227LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v4);
  }
  else
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v6 = CoCreateInstance(&stru_180619FF8, 0LL, 3u, &stru_18061A008, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800D1940(retaddr, 230LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    }
    else
    {
      lpString1 = 0LL;
      v7 = ppv;
      v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPCWCH *))(*(_QWORD *)ppv + 24LL);
      sub_1800AF488(&lpString1, 0LL);
      v9 = v8(v7, *a1[1], 0LL, 1LL, &lpString1);
      v5 = v9;
      if ( v9 < 0 )
      {
        sub_1800D1940(retaddr, 233LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v9);
      }
      else
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        *(_BYTE *)a1[2] = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2;
        v5 = 0;
      }
      if ( lpString1 )
        CoTaskMemFree((LPVOID)lpString1);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  WindowsDeleteString(string);
  return v5;
}
