/*
 * XREFs of sub_18057C66C @ 0x18057C66C
 * Callers:
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057B48C @ 0x18057B48C (sub_18057B48C.c)
 *     sub_18057B7E0 @ 0x18057B7E0 (sub_18057B7E0.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_18057C76C @ 0x18057C76C (sub_18057C76C.c)
 */

__int64 __fastcall sub_18057C66C(__int16 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // edi
  _BYTE v6[48]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR v7[264]; // [rsp+50h] [rbp-228h] BYREF

  *a3 = 0;
  v3 = 0;
  if ( (a1 & 8) != 0 )
    goto LABEL_7;
  if ( (a1 & 4) != 0 )
  {
    *a3 = 21;
    return v3;
  }
  if ( (a1 & 0x400) != 0 )
  {
    *a3 = 24;
    return v3;
  }
  if ( (a1 & 0x800) != 0 )
  {
LABEL_7:
    *a3 = 22;
    return v3;
  }
  if ( (a1 & 0x1300) != 0 )
  {
    *a3 = 27;
  }
  else if ( (a1 & 0x10) != 0 && a2 )
  {
    v3 = -2147467262;
    if ( a1 < 0 && (int)sub_18057C76C(v7) >= 0 && !sub_18057BA3C(v7) )
    {
      if ( (int)sub_18057B7E0((__int64)v7, (__int64)v6) >= 0 && (v6[4] & 0xF) == 0 )
      {
        *a3 = 26;
        v3 = 0;
      }
      sub_18057B48C((__int64)v6);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
