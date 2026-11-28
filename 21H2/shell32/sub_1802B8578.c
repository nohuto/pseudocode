/*
 * XREFs of sub_1802B8578 @ 0x1802B8578
 * Callers:
 *     sub_1802BA104 @ 0x1802BA104 (sub_1802BA104.c)
 *     sub_18046A3A4 @ 0x18046A3A4 (sub_18046A3A4.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802B92C4 @ 0x1802B92C4 (sub_1802B92C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B8578(_QWORD *a1, __int128 *a2, void *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &pvar);
  if ( v4 < 0 )
    memset(a3, 0, 0x250uLL);
  else
    v4 = sub_1802B92C4(&pvar, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
