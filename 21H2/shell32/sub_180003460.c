/*
 * XREFs of sub_180003460 @ 0x180003460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800035D0 @ 0x1800035D0 (sub_1800035D0.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 *     sub_180512EBC @ 0x180512EBC (sub_180512EBC.c)
 *     sub_1805130F0 @ 0x1805130F0 (sub_1805130F0.c)
 *     sub_180520E0C @ 0x180520E0C (sub_180520E0C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180003460(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v6; // esi
  int v7; // r12d
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  char v14[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-9h] BYREF
  char v20[16]; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v6 = 0;
  v15 = 0LL;
  v7 = sub_1800035D0(a2, *(_QWORD *)(a1 - 8), *(unsigned int *)(a1 + 16), &v15);
  if ( v7 >= 0 )
  {
    v9 = v15;
    sub_180034C18(a1 + 24);
    *(_QWORD *)(a1 + 24) = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    if ( *(_DWORD *)(a1 + 16) == 7 )
    {
      if ( !(unsigned int)sub_1800273FC(v15) )
        goto LABEL_2;
LABEL_5:
      *a4 = 0;
      goto LABEL_2;
    }
    if ( !(unsigned int)sub_18002B340(v15) )
      goto LABEL_2;
    if ( (int)sub_180027BC0(v15, v20) < 0 )
    {
      v10 = 0;
      v11 = 1LL;
    }
    else
    {
      v10 = 1;
      v11 = 0LL;
    }
    v12 = *(_DWORD *)(a1 + 16);
    if ( !v12 )
      goto LABEL_5;
    if ( v12 != 1 )
    {
      if ( v12 == 2 )
      {
        *a4 = v11;
        goto LABEL_2;
      }
      if ( v12 != 3 )
      {
        if ( v12 > 3 )
        {
          if ( v12 <= 5 )
          {
            v16 = 0LL;
            if ( (int)sub_18028A0D4(v15, 0LL, &stru_180651780, &v16) >= 0 )
            {
              v18[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, const IID *, _QWORD *))(*(_QWORD *)v16 + 56LL))(
                     v16,
                     3LL,
                     &stru_18061F018,
                     v18) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v18[0] + 24LL))(v18[0], &v17) >= 0 )
              {
                LOBYTE(v6) = v17 <= 1;
                *a4 = v6;
              }
              sub_180006170(v18);
            }
            goto LABEL_24;
          }
          if ( v12 == 6 )
            goto LABEL_5;
        }
        *a4 = 0;
        v16 = 0LL;
        if ( (int)sub_18028A0D4(v15, 0LL, &stru_180651780, &v16) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 104LL))(v16, v18) >= 0
          && (int)sub_1805130F0(*(unsigned int *)(a1 + 16), v19) >= 0 )
        {
          v13 = v18[0] - v19[0];
          if ( v18[0] == v19[0] )
            v13 = v18[1] - v19[1];
          if ( !v13 )
            *a4 |= 8u;
        }
LABEL_24:
        sub_1800056F0(&v16);
        goto LABEL_2;
      }
      if ( !(unsigned int)sub_180520E0C(v15, v11) )
        goto LABEL_2;
      if ( (unsigned int)sub_1800311B0() )
        goto LABEL_2;
      v7 = sub_180512EBC(v15, v14);
      if ( v7 < 0 )
        goto LABEL_2;
      v10 = v14[0] != 0 ? 8 : 0;
    }
    *a4 = v10;
  }
LABEL_2:
  sub_180006170(&v15);
  return (unsigned int)v7;
}
