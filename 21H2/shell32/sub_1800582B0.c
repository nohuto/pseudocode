/*
 * XREFs of sub_1800582B0 @ 0x1800582B0
 * Callers:
 *     sub_180058280 @ 0x180058280 (sub_180058280.c)
 * Callees:
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800582B0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (*(_DWORD *)(a1 + 800) & 0x20000) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 520);
    v3 = a1;
    v4 = *(_QWORD *)(a1 + 552);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 128LL))(v4, v3);
    sub_18005832C(a1, 0LL);
    if ( *(_DWORD *)(a1 + 656) != 2 )
    {
      sub_1800BBDBC(a1, 2LL);
      *(_DWORD *)(a1 + 656) = 2;
    }
  }
}
