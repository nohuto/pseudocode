/*
 * XREFs of sub_180484658 @ 0x180484658
 * Callers:
 *     sub_180484534 @ 0x180484534 (sub_180484534.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E558 @ 0x18002E558 (sub_18002E558.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484658(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), unsigned int *a2)
{
  int v3; // ebx
  LONG v5[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp-18h] BYREF

  *a2 = 0;
  v8 = 0LL;
  v3 = sub_18002E604(&v8, a1, 8u, (__int64)&xmmword_180626808, 1u);
  if ( v3 >= 0 )
  {
    v6 = xmmword_180626808;
    v7 = 4;
    v3 = sub_18002E558(&v8, &v6, v5);
    if ( v3 >= 0 )
      *a2 = v5[0] | 0xFF000000;
  }
  sub_18001757C(&v8);
  return (unsigned int)v3;
}
