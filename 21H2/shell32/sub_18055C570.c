/*
 * XREFs of sub_18055C570 @ 0x18055C570
 * Callers:
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180565510 @ 0x180565510 (sub_180565510.c)
 */

__int64 __fastcall sub_18055C570(__int64 a1, unsigned int a2)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  IUnknown *v7; // rcx

  if ( (*(_BYTE *)(a1 + 288) & 0x10) != 0 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 136LL))(v5);
  v6 = *(_QWORD *)(a1 + 192);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  v7 = *(IUnknown **)(a1 + 296);
  if ( v7 )
  {
    *(_DWORD *)(a1 + 320) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    sub_180035558((__int64 *)(a1 + 296));
  }
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 320) |= 0x40000u;
  return sub_180565510(a1, a2);
}
