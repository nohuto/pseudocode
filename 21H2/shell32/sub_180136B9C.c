/*
 * XREFs of sub_180136B9C @ 0x180136B9C
 * Callers:
 *     sub_180136438 @ 0x180136438 (sub_180136438.c)
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     sub_1801381FC @ 0x1801381FC (sub_1801381FC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180136B9C(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_7;
  sub_18012E070((__int64)a1, &v6);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    sub_1801381FC(v1);
  }
  sub_1800AAD7C(&v6);
  if ( v3 )
  {
LABEL_7:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(v6) = v4[21];
      v5 = -2147024322;
      if ( (int)v6 < 0 )
        v5 = (int)v6;
      sub_180131D20((__int64)v4, v5, (int *)&v6);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
