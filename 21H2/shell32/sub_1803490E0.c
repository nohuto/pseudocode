/*
 * XREFs of sub_1803490E0 @ 0x1803490E0
 * Callers:
 *     sub_180349180 @ 0x180349180 (sub_180349180.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081C04 @ 0x180081C04 (sub_180081C04.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1803490E0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)sub_180081C9C(&v7, a1, 4u) >= 0 )
  {
    v5 = xmmword_180626340;
    v6 = 100;
    if ( (int)sub_180081C04(&v7, &v5, v2, v4) >= 0 )
      v1 = v4[0] != 0;
  }
  sub_18001757C(&v7);
  return v1;
}
