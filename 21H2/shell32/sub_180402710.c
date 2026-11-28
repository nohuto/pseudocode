/*
 * XREFs of sub_180402710 @ 0x180402710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804049DC @ 0x1804049DC (sub_1804049DC.c)
 *     sub_180408804 @ 0x180408804 (sub_180408804.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402710(__int64 a1, __int64 a2, __int64 a3)
{
  void *v6; // rcx
  _DWORD v8[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF

  v6 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
    sub_180408804(*((_QWORD *)off_1806FE008 + 2), 16LL, a3, a1, *(unsigned __int8 *)(a1 + 109));
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)v6, &stru_18064AE10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    v8[0] = 0;
    v8[1] = 4;
    v8[2] = 0;
    v8[3] = 0;
    v9 = a2;
    sub_18001C714(&v9);
    v10 = a3;
    sub_18001C714(&v10);
    sub_1804049DC(a1, v8);
    sub_180018090(&v10);
    sub_180018090(&v9);
  }
  return 0LL;
}
