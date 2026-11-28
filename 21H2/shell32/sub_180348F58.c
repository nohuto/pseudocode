/*
 * XREFs of sub_180348F58 @ 0x180348F58
 * Callers:
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180348F58(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), ULONG *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  GUID fmtid; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  v9 = 0LL;
  v3 = sub_180081C9C(&v9, a1, 8u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    fmtid = stru_180621120.fmtid;
    v8 = 13;
    v3 = sub_180205764(&v9, (__int128 *)&fmtid, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 225;
  }
  else
  {
    v5 = 224;
  }
  sub_1800D1940((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v3);
LABEL_7:
  sub_18001757C(&v9);
  return v4;
}
