/*
 * XREFs of sub_18000A334 @ 0x18000A334
 * Callers:
 *     sub_1800087D0 @ 0x1800087D0 (sub_1800087D0.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_18000B398 @ 0x18000B398 (sub_18000B398.c)
 *     sub_18001A330 @ 0x18001A330 (sub_18001A330.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000A334(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  *a1 = 0LL;
  v6 = sub_180114470(112LL, &unk_180704D38);
  if ( v6 )
  {
    v7 = sub_1800088E0(v6);
    v8 = sub_18000B398(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      *a1 = 0LL;
      if ( (unsigned int)sub_1800981D0(&unk_180617F78, &iid, v9, v10) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( (unsigned int)sub_1800981D0(v11, v11, v12, v13) )
      {
        *a1 = v7;
        v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    if ( v7 )
      sub_18001A330(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
