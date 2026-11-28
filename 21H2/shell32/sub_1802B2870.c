/*
 * XREFs of sub_1802B2870 @ 0x1802B2870
 * Callers:
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B385C @ 0x1802B385C (sub_1802B385C.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B2870(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // edi
  WCHAR psz1[64]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR v10[264]; // [rsp+B0h] [rbp-238h] BYREF

  v6 = 0;
  v7 = sub_180093F10((char *)v10, 260LL, (const char *)L"SOFTWARE\\Classes\\%s\\CLSID", a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1800546DC(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz1, 0x40u);
    if ( v7 >= 0 )
    {
      LOBYTE(v6) = StrCmpIW(psz1, a3) == 0;
      *a4 = v6;
    }
  }
  return (unsigned int)v7;
}
