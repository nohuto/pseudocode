/*
 * XREFs of sub_180482514 @ 0x180482514
 * Callers:
 *     sub_18047F0F0 @ 0x18047F0F0 (sub_18047F0F0.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 *     sub_180533D34 @ 0x180533D34 (sub_180533D34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 */

__int64 __fastcall sub_180482514(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-30h] BYREF

  v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*a1)[8])(a1, &v8);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( v8 < 0 )
    return (unsigned int)-2147024809;
  if ( v8 > 2 )
  {
    if ( v8 == 3 )
    {
      v4 = sub_1801E46F0(a1, (__int64)v9, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        v4 = 0;
        if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 56LL))(a2, v9) == 1 )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v9);
      }
      return (unsigned int)v4;
    }
    return (unsigned int)-2147024809;
  }
  v4 = (*a1)[9](a1, (void *)&stru_180634818, &v7);
  if ( v4 >= 0 )
  {
    do
    {
      if ( (int)sub_1801E4870(v7, (__int64)&stru_180619E58, &v6) < 0 )
        break;
      v4 = sub_180482514(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    while ( v4 >= 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
