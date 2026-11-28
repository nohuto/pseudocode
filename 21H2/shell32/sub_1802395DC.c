/*
 * XREFs of sub_1802395DC @ 0x1802395DC
 * Callers:
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 */

__int64 __fastcall sub_1802395DC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rbx
  BOOL v7; // edi
  BOOL v8; // ecx
  BOOL v9; // edi
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634818, &v14) < 0 )
    return v5;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180634818, &v13) < 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v6 = v13;
    v7 = (int)sub_1801E4870(v14, (__int64)&stru_180619E58, &v12) >= 0;
    v8 = (int)sub_1801E4870(v6, (__int64)&stru_180619E58, &v11) >= 0;
    if ( !v7 )
      break;
    if ( !v8 )
      goto LABEL_7;
    v5 = sub_1802354D4(v12, v11, a3);
    v9 = v5 == 0;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v12)[2])(v12);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v11)[2])(v11);
LABEL_8:
    if ( v9 )
      goto LABEL_11;
  }
  if ( v8 )
  {
LABEL_7:
    sub_180034C18((__int64 *)&v11);
    sub_180034C18((__int64 *)&v12);
    v5 = 0;
    v9 = 1;
    goto LABEL_8;
  }
  v5 = 1;
LABEL_11:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_12:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v5;
}
