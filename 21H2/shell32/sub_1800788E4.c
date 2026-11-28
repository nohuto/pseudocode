/*
 * XREFs of sub_1800788E4 @ 0x1800788E4
 * Callers:
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     sub_180078B24 @ 0x180078B24 (sub_180078B24.c)
 *     sub_180078B90 @ 0x180078B90 (sub_180078B90.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2B80 @ 0x1800C2B80 (sub_1800C2B80.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_1800C5B00 @ 0x1800C5B00 (sub_1800C5B00.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800788E4(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // esi
  unsigned int v4; // r14d
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-18h] BYREF

  v2 = sub_180078B90(a1, 0LL);
  if ( (unsigned int)sub_1800C2B80(a1) )
  {
    v3 = sub_180454734(a1, v2);
  }
  else
  {
    v3 = sub_1800C5B00(a1, 0LL, v2);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( v2 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          if ( (int)sub_180078A2C(a1, v4, &v8) < 0 )
            break;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 1LL);
          sub_1800056F0(&v8);
          if ( ++v4 >= v2 )
            goto LABEL_8;
        }
        sub_1800056F0(&v8);
      }
    }
  }
LABEL_8:
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *, int *, unsigned int *))(**(_QWORD **)(a1 + 936) + 32LL))(
    *(_QWORD *)(a1 + 936),
    1LL,
    0LL,
    v12,
    &v9,
    &v10);
  if ( !(unsigned int)sub_180078B24(*(_QWORD *)(a1 + 936)) && v9 )
    sub_1800C5990(a1 + 88, v10, 0LL);
  v11 = 0LL;
  if ( (int)sub_1800C2658(a1, &v11, v5, v6) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 216LL))(v11);
  sub_1800056F0(&v11);
  return (unsigned int)v3;
}
