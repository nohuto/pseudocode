/*
 * XREFs of sub_180454734 @ 0x180454734
 * Callers:
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451E20 @ 0x180451E20 (sub_180451E20.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180454734(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF

  v4 = (__int64 *)(a1 + 176);
  if ( sub_1800199A0((__int64 *)(a1 + 176)) )
  {
    v5 = 0;
    v6 = 0;
    while ( v6 < a2 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 936) + 56LL))(
             *(_QWORD *)(a1 + 936),
             *(unsigned int *)(a1 + 928),
             v6,
             &unk_180621110,
             &v8) < 0 )
      {
        sub_1800056F0(&v8);
        break;
      }
      v5 = sub_180451E20(a1, v8, (__int64)v9);
      if ( v5 >= 0 )
      {
        v5 = sub_1800616FC(v4, v9);
        if ( v5 < 0 )
          sub_180455380(v9, 0LL);
      }
      sub_1800056F0(&v8);
      ++v6;
      if ( v5 < 0 )
        break;
    }
    if ( v5 < 0 && *v4 )
    {
      sub_180048D20((LPVOID)*v4, (unsigned int (__fastcall *)(__int64, __int64))sub_180455380, 0LL);
      *v4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
