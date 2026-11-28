/*
 * XREFs of SHELL32_897 @ 0x1802DFBC0
 * Callers:
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_1802DD568 @ 0x1802DD568 (sub_1802DD568.c)
 *     sub_1802DD8DC @ 0x1802DD8DC (sub_1802DD8DC.c)
 *     sub_1802DDF60 @ 0x1802DDF60 (sub_1802DDF60.c)
 *     sub_1802DE350 @ 0x1802DE350 (sub_1802DE350.c)
 *     sub_1802DE3BC @ 0x1802DE3BC (sub_1802DE3BC.c)
 *     sub_1802DE42C @ 0x1802DE42C (sub_1802DE42C.c)
 *     sub_1802DE50C @ 0x1802DE50C (sub_1802DE50C.c)
 *     sub_1802DE59C @ 0x1802DE59C (sub_1802DE59C.c)
 *     sub_1802DE624 @ 0x1802DE624 (sub_1802DE624.c)
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 *     sub_1802DEC6C @ 0x1802DEC6C (sub_1802DEC6C.c)
 *     sub_1802DF360 @ 0x1802DF360 (sub_1802DF360.c)
 *     sub_1802DF378 @ 0x1802DF378 (sub_1802DF378.c)
 */

__int64 __fastcall SHELL32_897(IUnknown *a1, _DWORD *a2)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11[2]; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = sub_1802DDF60(a1, &v8, v11);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_851(v11, (__int64)&stru_18061C5F8, (__int64)&v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v8)(v8, &stru_18061CBB8, &punk);
      if ( v4 >= 0 )
      {
        if ( !(unsigned int)sub_1802DEB40(punk, (__int64)v7)
          && (int)sub_1800879A4(punk, (__int64)&qword_18061ECF8, (__int64)&iid, &v9) >= 0 )
        {
          if ( (unsigned int)sub_1802DD568(punk, v7) )
          {
            sub_1802DE59C((__int64)punk, (__int64)v7);
            sub_1802DE624(punk, (__int64)v7);
            sub_1802DE350((__int64)punk, (__int64)v7);
            if ( !(unsigned int)sub_1802DF360(punk) && !(unsigned int)sub_1802DEC6C(punk, (__int64)v7) )
              sub_1802DE3BC((__int64)punk, (__int64)v7);
            sub_1802DE50C(punk, (__int64)v7);
            if ( !(unsigned int)sub_1802DF378(punk) )
              sub_1802DE42C((__int64)punk, (__int64)v7);
            if ( (*(int (__fastcall **)(__int64 *, int *))(*v7 + 176))(v7, &v10) >= 0 )
              (*(void (__fastcall **)(__int64 *, _QWORD))(*v7 + 184))(v7, (unsigned int)(v10 + 1));
            sub_1802DD8DC(v7, (__int64)a1, (__int64)v11);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
