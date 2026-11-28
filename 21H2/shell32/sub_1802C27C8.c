/*
 * XREFs of sub_1802C27C8 @ 0x1802C27C8
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804609AC @ 0x1804609AC (sub_1804609AC.c)
 */

void __fastcall sub_1802C27C8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2
    && sub_1800ABDEC(v2)
    && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 480LL))(v3)
     || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 488LL))(*(_QWORD *)(a1 + 48))) )
  {
    sub_1804609AC(*(_QWORD *)(a1 + 48));
  }
}
