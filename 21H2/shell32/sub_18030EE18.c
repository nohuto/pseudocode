/*
 * XREFs of sub_18030EE18 @ 0x18030EE18
 * Callers:
 *     sub_18030DB20 @ 0x18030DB20 (sub_18030DB20.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBB1C @ 0x1802BBB1C (sub_1802BBB1C.c)
 *     sub_1802BBBD4 @ 0x1802BBBD4 (sub_1802BBBD4.c)
 *     sub_1802BBE8C @ 0x1802BBE8C (sub_1802BBE8C.c)
 *     sub_1802BBEF8 @ 0x1802BBEF8 (sub_1802BBEF8.c)
 *     sub_1802BC21C @ 0x1802BC21C (sub_1802BC21C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030EE18(__int64 a1, tagRECT *a2)
{
  int v4; // ebx
  int *v5; // rax
  int v6; // r14d
  int v7; // edi
  unsigned int v8; // r12d
  bool v9; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  LONG right; // eax
  int bottom; // eax
  LONG v16; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a2);
  v19 = 0LL;
  v4 = sub_1802BBB1C(*(_QWORD *)(a1 + 16), (__int64)&stru_18061DF68, (__int64)&v19);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v19 + 128LL))(v19, &v16, &v17);
    if ( v4 >= 0 )
    {
      v4 = sub_1802BBE8C(*(_QWORD *)(a1 + 16), v16);
      if ( v4 >= 0 )
      {
        v5 = *(int **)(a1 + 80);
        if ( v5 )
          v6 = *v5;
        else
          v6 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v6 )
            break;
          v8 = *(_DWORD *)sub_180040E20(*(_QWORD *)(a1 + 80), v7);
          v18 = 0LL;
          v9 = sub_1802BC21C(*(_QWORD *)(a1 + 16), v8, 0);
          v11 = *(_QWORD *)(a1 + 16);
          if ( v9 )
            v12 = sub_1802BBBD4(v11, 0, v10, &v18);
          else
            v12 = sub_1802BBEF8(v11, 0, (__int64)&stru_18061DF68, &v18);
          v4 = v12;
          if ( v12 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v18 + 264LL))(
                   v18,
                   v8,
                   0LL,
                   &v17,
                   &v16);
            if ( v4 >= 0
              || (v4 = (*(__int64 (__fastcall **)(__int64, LONG *, LONG *))(*(_QWORD *)v18 + 128LL))(v18, &v17, &v16),
                  v4 >= 0) )
            {
              right = v17;
              if ( a2->right > v17 )
                right = a2->right;
              a2->right = right;
              bottom = v16;
              if ( a2->bottom > v16 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          sub_180006170(&v18);
          ++v7;
        }
        while ( v4 >= 0 );
      }
    }
  }
  sub_180006170(&v19);
  return (unsigned int)v4;
}
