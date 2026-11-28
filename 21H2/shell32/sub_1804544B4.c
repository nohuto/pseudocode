/*
 * XREFs of sub_1804544B4 @ 0x1804544B4
 * Callers:
 *     sub_18004D370 @ 0x18004D370 (sub_18004D370.c)
 * Callees:
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_1801E1288 @ 0x1801E1288 (sub_1801E1288.c)
 *     sub_1801E1298 @ 0x1801E1298 (sub_1801E1298.c)
 *     sub_180452E1C @ 0x180452E1C (sub_180452E1C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804544B4(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v5; // eax
  WCHAR *v6; // rbx
  LPARAM lParam; // [rsp+30h] [rbp-30h] BYREF
  WCHAR *v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  LPCWCH lpString2; // [rsp+48h] [rbp-18h] BYREF

  lpString2 = 0LL;
  v5 = sub_180452E1C(a1, a2, a3, (LPVOID *)&lpString2);
  v6 = (WCHAR *)lpString2;
  if ( v5 >= 0 )
  {
    if ( sub_1801352F4(dword_180703B78) )
    {
      if ( sub_1801E1298((_QWORD *)(a1 + 808)) || CompareStringOrdinal(*(LPCWCH *)(a1 + 808), -1, v6, -1, 1) != 2 )
      {
        v10 = 0;
        lParam = 24LL;
        v9 = sub_18004D488(a1, a2);
        v8 = v6;
        SendMessageW(*(HWND *)(a1 + 872), 0x10ADu, 0LL, (LPARAM)&lParam);
        sub_1801E1288((LPVOID *)(a1 + 808), (__int64)v6);
      }
    }
    else
    {
      v10 = 0;
      lParam = 24LL;
      v9 = sub_18004D488(a1, a2);
      v8 = v6;
      SendMessageW(*(HWND *)(a1 + 872), 0x10ADu, 0LL, (LPARAM)&lParam);
    }
  }
  CoTaskMemFree(v6);
}
