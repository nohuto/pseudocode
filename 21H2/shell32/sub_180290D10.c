/*
 * XREFs of sub_180290D10 @ 0x180290D10
 * Callers:
 *     sub_18029636C @ 0x18029636C (sub_18029636C.c)
 *     sub_180366420 @ 0x180366420 (sub_180366420.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180290D10(_QWORD *a1, __int128 *a2, IID *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = stru_180625EE0;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 72 )
      *a3 = *pvar.puuid;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
