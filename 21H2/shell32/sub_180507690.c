/*
 * XREFs of sub_180507690 @ 0x180507690
 * Callers:
 *     sub_180507818 @ 0x180507818 (sub_180507818.c)
 *     sub_1805078F0 @ 0x1805078F0 (sub_1805078F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180507690(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v4 = (HWND)SHCORE_188(sub_18004BE20, a2, a3, 2315255808LL, 0LL, a1);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
  {
    SetPropW(v4, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    dwmapi_139(*(_QWORD *)(a1 + 8), 1073741841LL);
    v5 = *(HWND *)(a1 + 8);
    pvAttribute = 1;
    DwmSetWindowAttribute(v5, 0xCu, &pvAttribute, 4u);
    v4 = *(HWND *)(a1 + 8);
  }
  return v4 == 0LL ? 0x8007000E : 0;
}
