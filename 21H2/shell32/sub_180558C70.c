/*
 * XREFs of sub_180558C70 @ 0x180558C70
 * Callers:
 *     sub_18055810C @ 0x18055810C (sub_18055810C.c)
 *     sub_1805770F4 @ 0x1805770F4 (sub_1805770F4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055977C @ 0x18055977C (sub_18055977C.c)
 */

__int64 __fastcall sub_180558C70(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(a1 - 40) & 1) != 0 )
    sub_18055977C(a1 - 144);
  sub_180034C18((__int64 *)(a1 + 48));
  sub_180035558((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 48) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    IUnknown_QueryService(*(IUnknown **)(a1 + 48), &SID_SMenuPopup, &stru_1806328A0, (void **)(a1 + 32));
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 144) + 64LL))(a1 - 144, 0LL);
  }
  return 0LL;
}
