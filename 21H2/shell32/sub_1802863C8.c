/*
 * XREFs of sub_1802863C8 @ 0x1802863C8
 * Callers:
 *     sub_1802862D8 @ 0x1802862D8 (sub_1802862D8.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802863C8(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int i; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch] BYREF
  int v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, i, &v12) >= 0 )
    {
      v9 = 0;
      if ( (int)sub_180287FA4(v12, &v10, &v11, &v9) >= 0 )
      {
        if ( v9 )
        {
          if ( v10 == 1 )
          {
            if ( v11 != 4 )
              goto LABEL_7;
          }
          else if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
          {
LABEL_7:
            *a4 = 0;
            sub_180006170(&v12);
            return 0LL;
          }
        }
      }
    }
    sub_180006170(&v12);
  }
  return 0LL;
}
