/*
 * XREFs of sub_18044A868 @ 0x18044A868
 * Callers:
 *     sub_18044AA70 @ 0x18044AA70 (sub_18044AA70.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805314A0 @ 0x1805314A0 (sub_1805314A0.c)
 */

__int64 __fastcall sub_18044A868(__int64 a1, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  __int64 v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v8[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v6[0]) = 1611661312;
  v4 = 1;
  if ( (int)sub_18008AEDC(a2, 0x8000u, String, 0x104u, (int *)v6) >= 0
    && (v6[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 3 )
  {
    sub_18008AEDC(a2, 0, v8, 0x104u, 0LL);
    v6[0] = 0LL;
    sub_180048740(v6, String);
    sub_1805314A0(a1, v8, v6[0], a2);
    return 0;
  }
  return v4;
}
