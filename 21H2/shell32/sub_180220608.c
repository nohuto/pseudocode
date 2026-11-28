/*
 * XREFs of sub_180220608 @ 0x180220608
 * Callers:
 *     sub_18020B730 @ 0x18020B730 (sub_18020B730.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_180220608(__int64 a1, _DWORD *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-30h] BYREF

  v6 = 0;
  v4 = 0;
  if ( !(unsigned int)sub_180208900(a1 + 400)
    && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
         *(_QWORD *)(a1 + 1304),
         v8,
         &v6) >= 0
    && (unsigned int)sub_1800B2248((__int64)v8, (__int64)&xmmword_180677AE8) )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 80LL))(
           *(_QWORD *)(a1 + 1304),
           &stru_180622208,
           &v7) >= 0 )
      v4 = (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v9) >= 0
        && (unsigned int)sub_1800B2248((__int64)v9, (__int64)&xmmword_180677AE8);
    sub_1800056F0(&v7);
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
