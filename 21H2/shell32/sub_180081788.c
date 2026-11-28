/*
 * XREFs of sub_180081788 @ 0x180081788
 * Callers:
 *     sub_1800816B4 @ 0x1800816B4 (sub_1800816B4.c)
 *     sub_180249084 @ 0x180249084 (sub_180249084.c)
 *     sub_18027A250 @ 0x18027A250 (sub_18027A250.c)
 *     sub_1802A4AD0 @ 0x1802A4AD0 (sub_1802A4AD0.c)
 *     sub_1802D02A0 @ 0x1802D02A0 (sub_1802D02A0.c)
 *     sub_180366420 @ 0x180366420 (sub_180366420.c)
 *     sub_1804161C8 @ 0x1804161C8 (sub_1804161C8.c)
 *     sub_180464C44 @ 0x180464C44 (sub_180464C44.c)
 * Callees:
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180081788(_QWORD *a1, __int128 *a2, LARGE_INTEGER *a3)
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
    a3->QuadPart = 0LL;
    if ( pvar.vt == 31 && pvar.hVal.QuadPart )
    {
      *a3 = pvar.hVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      v4 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
