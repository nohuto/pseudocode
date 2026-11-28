/*
 * XREFs of sub_18057E240 @ 0x18057E240
 * Callers:
 *     sub_18057EA2C @ 0x18057EA2C (sub_18057EA2C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057E63C @ 0x18057E63C (sub_18057E63C.c)
 *     sub_180580F58 @ 0x180580F58 (sub_180580F58.c)
 */

__int64 __fastcall sub_18057E240(__int64 *a1, __int64 *a2, __int64 *a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_180114470(0x128uLL);
  if ( v6 )
  {
    v8 = sub_18057E63C(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = sub_180580F58(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
    sub_18001757C(&v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
