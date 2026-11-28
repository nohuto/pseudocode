/*
 * XREFs of sub_1804E2990 @ 0x1804E2990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E2990(__int64 a1, HMENU a2, UINT a3, int a4, __int64 a5, char a6)
{
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  if ( (a6 & 3) != 0 )
    return 0LL;
  LoadStringW(hInstance, (*(_DWORD *)(a1 + 44) != 0) + 30304, Buffer, 80);
  InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *(_DWORD *)(a1 + 44)), Buffer);
  return 2LL;
}
