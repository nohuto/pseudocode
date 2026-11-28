/*
 * XREFs of sub_180238750 @ 0x180238750
 * Callers:
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180238500 @ 0x180238500 (sub_180238500.c)
 *     sub_1802401EC @ 0x1802401EC (sub_1802401EC.c)
 */

__int64 __fastcall sub_180238750(__int64 a1, __int64 a2, int a3, unsigned int *a4, BOOL *a5)
{
  int v8; // esi
  int v9; // r14d
  unsigned int v10; // ebx
  BOOL *v11; // rax
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180634818, &v16);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v17 = 2;
    v10 = 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_20;
      if ( (int)sub_1801E4870(v16, (__int64)&stru_180619E58, &v15) < 0 )
        break;
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      v8 = sub_180238500(a1, v15, a3, &v17, v11);
      if ( !v17 )
        v9 = 1;
      (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
      v12 = v17;
      if ( v17 == 1 )
        goto LABEL_16;
    }
    v12 = v17;
LABEL_16:
    if ( v8 < 0 )
    {
LABEL_20:
      v10 = *a4;
      goto LABEL_21;
    }
    if ( v12 != 1 )
      v10 = v9 == 0 ? 2 : 0;
    *a4 = v10;
LABEL_21:
    sub_1802401EC(a2, L"ES", v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
