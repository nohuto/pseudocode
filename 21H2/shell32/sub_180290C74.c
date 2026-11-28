/*
 * XREFs of sub_180290C74 @ 0x180290C74
 * Callers:
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 *     sub_180427378 @ 0x180427378 (sub_180427378.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180290C74(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  a3->QuadPart = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_18002667C(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 64 )
      *a3 = pvar.hVal;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
