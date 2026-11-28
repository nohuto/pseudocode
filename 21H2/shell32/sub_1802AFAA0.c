/*
 * XREFs of sub_1802AFAA0 @ 0x1802AFAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AFAA0(__int64 a1, const WCHAR *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  IStream *ppstm; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppstm = 0LL;
  sub_180018090((__int64 *)&ppstm);
  v3 = SHCreateStreamOnFileEx(a2, 0, 0, 0, 0LL, &ppstm);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18041287C(ppstm, 0LL, 0LL);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 962;
  }
  else
  {
    v5 = 961;
  }
  sub_1800D1940(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v3);
LABEL_7:
  sub_180018090((__int64 *)&ppstm);
  return v4;
}
