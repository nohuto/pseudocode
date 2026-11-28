/*
 * XREFs of sub_1802862D8 @ 0x1802862D8
 * Callers:
 *     sub_180280810 @ 0x180280810 (sub_180280810.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_1802863C8 @ 0x1802863C8 (sub_1802863C8.c)
 *     sub_180287D54 @ 0x180287D54 (sub_180287D54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802862D8(__int64 a1, IUnknown *a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+3Ch] [rbp-14h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v8 = 0LL;
  v5 = sub_18027FDF8(a2, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v9);
    if ( v5 >= 0 )
    {
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          v5 = sub_180287D54(a2, v8, &v11, &v12, &v10);
          if ( v5 >= 0 && v10 && (((v11 - 2) & 0xFFFFFFFD) == 0 || v11 == 1 && v12 != 4) )
            *a3 = 0;
        }
      }
      else
      {
        v5 = sub_1802863C8(v6, v8, v9, a3);
      }
    }
  }
  sub_180006170(&v8);
  return (unsigned int)v5;
}
