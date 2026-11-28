/*
 * XREFs of sub_18046F798 @ 0x18046F798
 * Callers:
 *     sub_18046E10C @ 0x18046E10C (sub_18046E10C.c)
 *     sub_18046E260 @ 0x18046E260 (sub_18046E260.c)
 *     sub_18046E3A8 @ 0x18046E3A8 (sub_18046E3A8.c)
 *     sub_18046E4FC @ 0x18046E4FC (sub_18046E4FC.c)
 *     sub_18046E650 @ 0x18046E650 (sub_18046E650.c)
 *     sub_18046E7A4 @ 0x18046E7A4 (sub_18046E7A4.c)
 *     sub_18046ED00 @ 0x18046ED00 (sub_18046ED00.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046F6E0 @ 0x18046F6E0 (sub_18046F6E0.c)
 *     sub_18046F938 @ 0x18046F938 (sub_18046F938.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046F798(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v8 = sub_18046F6E0((_QWORD *)a1, a2, a3, a4);
  if ( v8 < 0 )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v12) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) )
      {
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v12 + 32LL))(
               v12,
               &xmmword_18061F9A8,
               &v11) >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, __int128 *, _QWORD *))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 35651598LL,
                 a2,
                 &xmmword_18061F9A8,
                 a3);
          if ( v8 >= 0 )
          {
            sub_18046F938(a1, a2, *a3, v11);
            if ( a4 )
            {
              v9 = v11;
              v11 = 0LL;
              *a4 = v9;
            }
            sub_180006170(&v11);
            break;
          }
        }
        sub_180006170(&v11);
      }
    }
    sub_1800056F0(&v12);
  }
  return (unsigned int)v8;
}
