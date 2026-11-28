/*
 * XREFs of sub_18046ED00 @ 0x18046ED00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046E7A4 @ 0x18046E7A4 (sub_18046E7A4.c)
 *     sub_18046F5B0 @ 0x18046F5B0 (sub_18046F5B0.c)
 *     sub_18046F798 @ 0x18046F798 (sub_18046F798.c)
 */

__int64 __fastcall sub_18046ED00(__int64 a1, unsigned int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ****v14)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h]
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  v15 = 0LL;
  v5 = -2147024809;
  *a5 = 0LL;
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)v5;
        v9 = 2LL;
      }
      else
      {
        v9 = (a2 >> 9) & 1;
      }
      v10 = sub_18046F5B0(a1 - 8, v9, &v15);
    }
    else
    {
      v14 = &v15;
      v13 = xmmword_18061F9A8;
      v10 = sub_18046E7A4(a1 - 8, 0x220000Fu, a4, (__int64)&v13);
    }
    v5 = v10;
  }
  else
  {
    v5 = sub_18046F798(a1 - 8, a4, &v16, &v15);
    if ( v5 < 0 )
      return (unsigned int)v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v5 >= 0 )
  {
    v5 = sub_1800C6E10(v15, v11, (__int64)a5);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
  }
  return (unsigned int)v5;
}
