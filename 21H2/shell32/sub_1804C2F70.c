/*
 * XREFs of sub_1804C2F70 @ 0x1804C2F70
 * Callers:
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804C2F70(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+30h] [rbp-38h]
  ULONG v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)sub_180081C9C(&v6, a1, 8u) >= 0 )
  {
    v5 = 0;
    fmtid = stru_180621120.fmtid;
    v4 = 13;
    if ( (int)sub_180205764(&v6, (__int128 *)&fmtid, &v5) >= 0 )
      v1 = (v5 & 0x1000) != 0;
  }
  sub_18001757C(&v6);
  return v1;
}
