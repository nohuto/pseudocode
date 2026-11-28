/*
 * XREFs of sub_180549818 @ 0x180549818
 * Callers:
 *     sub_180085CFC @ 0x180085CFC (sub_180085CFC.c)
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_180549818(__int64 a1)
{
  int v2; // ebx
  int v3; // edx
  _OWORD v5[2]; // [rsp+20h] [rbp-228h] BYREF
  int v6; // [rsp+40h] [rbp-208h]
  _BYTE v7[484]; // [rsp+44h] [rbp-204h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]

  v5[0] = *(_OWORD *)L"Software\\Classes\\";
  v5[1] = *(_OWORD *)L"\\Classes\\";
  v6 = *(_DWORD *)L"\\";
  memset(v7, 0, sizeof(v7));
  v2 = sub_1800AF960(v5, 260LL, a1);
  if ( v2 < 0 )
  {
    v3 = 54;
LABEL_3:
    sub_1800D1940((int)retaddr, v3, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = sub_1802374E0(HKEY_CURRENT_USER, (const WCHAR *)v5, L"URL Protocol", (BYTE *)&pszStart);
  if ( v2 < 0 )
  {
    v3 = 55;
    goto LABEL_3;
  }
  return 0LL;
}
