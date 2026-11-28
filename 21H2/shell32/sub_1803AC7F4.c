/*
 * XREFs of sub_1803AC7F4 @ 0x1803AC7F4
 * Callers:
 *     sub_1803AB420 @ 0x1803AB420 (sub_1803AB420.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803AC348 @ 0x1803AC348 (sub_1803AC348.c)
 *     sub_1803AC420 @ 0x1803AC420 (sub_1803AC420.c)
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 */

__int64 __fastcall sub_1803AC7F4(__int64 a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // ebx
  LPITEMIDLIST ID; // rax
  __int64 v12; // rcx
  int v13; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v18[120]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v19[264]; // [rsp+130h] [rbp+30h] BYREF

  v6 = sub_1803ACAA4(a2);
  v7 = v6 + 14;
  v8 = -v6;
  v9 = v7 & -(__int64)(v8 != 0);
  if ( v9 )
  {
    if ( *(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0x21) )
    {
      v10 = sub_1803AC5EC(v7, a2, &pidl);
      if ( v10 >= 0 )
      {
        ID = ILFindLastID(pidl);
        v10 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)ID, 0LL, v19, 0x104u);
        if ( v10 >= 0 )
        {
          v10 = sub_1803AC420(v12, a2, (PWSTR *)&pv);
          if ( v10 >= 0 )
          {
            v10 = sub_180093F10(a3, 1024LL, (const char *)L"%s\n%s", v19, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      memset(v19, 0, 0x208uLL);
      v13 = sub_1803AC348(a1, v9 + 16, &pidl);
      if ( v13 >= 0 )
      {
        v13 = SHELL32_757(*(_QWORD *)(a1 + 96), (__int64)pidl, 0LL, v19, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset(v18, 0, sizeof(v18));
      v10 = SHELL32_757(a1, a2, 0LL, v18, 0x78u);
      if ( v10 >= 0 )
      {
        if ( v13 < 0 )
          return (unsigned int)sub_180092E30(a3, 1024LL, (__int64)v18);
        else
          return (unsigned int)sub_180093F10(a3, 1024LL, (const char *)L"%s\n%s", v19, v18);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v10;
}
