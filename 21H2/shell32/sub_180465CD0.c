/*
 * XREFs of sub_180465CD0 @ 0x180465CD0
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E558 @ 0x18002E558 (sub_18002E558.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180465CD0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  LONG v3[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (int)sub_18002E604(&v6, a1, 8u, (__int64)&xmmword_1806265B0, 1u) < 0
    || (v4 = xmmword_1806265B0, v5 = 3, (int)sub_18002E558(&v6, &v4, v3) < 0)
    || (v1 = v3[0], v3[0] > 4u) )
  {
    v1 = 0;
  }
  sub_18001757C(&v6);
  return v1;
}
