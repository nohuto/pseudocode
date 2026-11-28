/*
 * XREFs of sub_18014F6B4 @ 0x18014F6B4
 * Callers:
 *     sub_18014DF30 @ 0x18014DF30 (sub_18014DF30.c)
 *     sub_18014DF50 @ 0x18014DF50 (sub_18014DF50.c)
 *     sub_18014DF70 @ 0x18014DF70 (sub_18014DF70.c)
 * Callees:
 *     sub_18014DB00 @ 0x18014DB00 (sub_18014DB00.c)
 *     sub_18014F4CC @ 0x18014F4CC (sub_18014F4CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180204990 @ 0x180204990 (sub_180204990.c)
 */

__int64 __fastcall sub_18014F6B4(volatile signed __int64 *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  v6 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 40))(a1);
  *a3 = v6;
  if ( v6 )
    goto LABEL_2;
  if ( *a2 == 0x49E0E9CC94EA2B94LL && a2[1] == 0x905B8FCA64EEFFC0uLL )
    goto LABEL_5;
  if ( *a2 == 3LL && a2[1] == 0x46000000000000C0LL )
  {
    v9 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
    return sub_180204990(v9, a3);
  }
  else
  {
    if ( *a2 == 0x4C6AB12DAF86E2E0LL && a2[1] == 0x901E1065AAD75A9CuLL )
    {
      v8 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 48))(a1);
      goto LABEL_6;
    }
    if ( !*a2 && a2[1] == 0x46000000000000C0LL )
    {
LABEL_5:
      v8 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
LABEL_6:
      *a3 = v8;
LABEL_2:
      sub_18014DB00((__int64)a1);
      return 0LL;
    }
    if ( *a2 == 56LL && a2[1] == 0x46000000000000C0LL )
    {
      v10 = sub_18014F4CC(a1);
      *a3 = v10;
      return v10 == 0 ? 0x8007000E : 0;
    }
    else
    {
      return (**(__int64 (__fastcall ***)(volatile signed __int64 *, _QWORD *, __int64 *))a1)(a1, a2, a3);
    }
  }
}
