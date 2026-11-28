/*
 * XREFs of sub_1804C63D4 @ 0x1804C63D4
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180138C10 @ 0x180138C10 (sub_180138C10.c)
 *     sub_180138DC8 @ 0x180138DC8 (sub_180138DC8.c)
 *     sub_18025D9E8 @ 0x18025D9E8 (sub_18025D9E8.c)
 *     sub_1804C628C @ 0x1804C628C (sub_1804C628C.c)
 *     sub_1804C73F4 @ 0x1804C73F4 (sub_1804C73F4.c)
 */

__int64 __fastcall sub_1804C63D4(__int64 a1, __int64 a2, unsigned int a3, WCHAR *a4)
{
  int v8; // edi
  LPWSTR ExtensionW; // rax
  LPWSTR FileNameW; // rax
  WCHAR *v11; // rax
  int v13; // [rsp+20h] [rbp-268h]
  char v14[528]; // [rsp+30h] [rbp-258h] BYREF

  v8 = sub_1804C628C(a1, a3, a4);
  if ( v8 >= 0 )
  {
    if ( (unsigned __int8)sub_1804C73F4(a1, a4 + 36, a3) )
    {
      ExtensionW = PathFindExtensionW(a4 + 36);
      *ExtensionW = 0;
      v13 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 48) = v13 + 1;
      v8 = sub_180093F10(v14, 260LL, (const char *)L"%s (%d).%s", a4 + 36, v13, ExtensionW + 1);
      if ( v8 >= 0 )
        sub_180092E30(a4 + 36, 260LL, (__int64)v14);
    }
    if ( !PathIsRelativeW(a4 + 36) )
    {
      FileNameW = PathFindFileNameW(a4 + 36);
      sub_180092E30(a4 + 36, 260LL, (__int64)FileNameW);
    }
    if ( sub_180138DC8(dword_180704510) && !sub_180138C10(a4 + 36) )
    {
      memset(a4, 0, 0x250uLL);
      v8 = -2147024773;
    }
    if ( v8 >= 0 )
    {
      v11 = PathFindFileNameW(a4 + 36);
      sub_18025D9E8(a2, v11);
    }
  }
  return (unsigned int)v8;
}
