/*
 * XREFs of sub_18007B190 @ 0x18007B190
 * Callers:
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_18007B0CC @ 0x18007B0CC (sub_18007B0CC.c)
 * Callees:
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     sub_18007B374 @ 0x18007B374 (sub_18007B374.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18007B190(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  unsigned int v5; // esi
  unsigned int v6; // eax

  if ( (*(_BYTE *)(a1 + 1032) & 0x20) == 0 )
  {
    sub_1800BF8DC(a1, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v2, &unk_18064BA70);
    v3 = 0;
    v5 = sub_18007B374(a1);
    if ( v5 )
    {
      do
      {
        v6 = sub_18007B2E4(a1, v3);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 912) + 576LL))(
          *(_QWORD *)(a1 + 912),
          v6,
          4294967294LL);
        ++v3;
      }
      while ( v3 < v5 );
    }
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &unk_18064A280);
    sub_1800BF8DC(a1, 1LL);
  }
}
