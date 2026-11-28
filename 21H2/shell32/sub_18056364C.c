/*
 * XREFs of sub_18056364C @ 0x18056364C
 * Callers:
 *     sub_180562F7C @ 0x180562F7C (sub_180562F7C.c)
 *     sub_1805637E0 @ 0x1805637E0 (sub_1805637E0.c)
 *     sub_180564B6C @ 0x180564B6C (sub_180564B6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18056364C(__int64 a1, int a2)
{
  LRESULT v2; // rax
  unsigned int v3; // ecx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 240), 0x417u, a2, (LPARAM)&lParam);
  v3 = -1;
  if ( v2 )
    return HIDWORD(lParam);
  return v3;
}
