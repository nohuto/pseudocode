/*
 * XREFs of sub_1804029F0 @ 0x1804029F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804049DC @ 0x1804049DC (sub_1804049DC.c)
 *     sub_180406E2C @ 0x180406E2C (sub_180406E2C.c)
 *     sub_180408994 @ 0x180408994 (sub_180408994.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804029F0(__int64 a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF

  v5 = a3;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
    sub_180408994(*((_QWORD *)off_1806FE008 + 2), 14LL, a3, a1, a2, a3, a4, *(unsigned __int8 *)(a1 + 109));
  sub_180406E2C(a1);
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v8, &stru_18064B340, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
    v11[0] = a2;
    v11[1] = 2;
    v11[2] = v5;
    v11[3] = a4;
    v12 = 0LL;
    sub_1804049DC(a1, v11);
    sub_180018090((__int64 *)&v12 + 1);
    sub_180018090((__int64 *)&v12);
  }
  return 0LL;
}
