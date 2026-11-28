/*
 * XREFs of sub_180497020 @ 0x180497020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002B804 @ 0x18002B804 (sub_18002B804.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_18034128C @ 0x18034128C (sub_18034128C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180497020(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *a4 = 1;
  if ( a2 )
  {
    v9 = 0LL;
    v6 = sub_18034128C(a2, a2, (void **)&v9);
    if ( v6 >= 0 )
    {
      v6 = sub_18020E070((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))(a1 - 40), 0LL, v9, 0LL);
      if ( v6 >= 0 )
      {
        v6 = sub_18002B804(a1 - 40, 0x100u);
        if ( v6 )
        {
          if ( v6 == 1 )
            v6 = 0;
        }
        else
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 24) + 72LL))(a1 - 24, *(_QWORD *)(a1 + 56));
          v6 = v7;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              *(_DWORD *)(a1 + 48) = 0;
              *a4 = 4;
              v6 = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 48) = 1;
            *a4 = 12;
          }
        }
      }
    }
    sub_1800056F0(&v9);
  }
  return (unsigned int)v6;
}
