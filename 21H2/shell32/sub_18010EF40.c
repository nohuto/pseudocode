/*
 * XREFs of sub_18010EF40 @ 0x18010EF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18010EF40(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800D7800(a1 + 320, 0LL);
  IUnknown_SetSite(*(IUnknown **)(a1 + 416), 0LL);
  CoDisconnectObject((LPUNKNOWN)(a1 + 384), 0);
  v2 = *(_QWORD *)(a1 + 416);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *(unsigned int *)(a1 + 432));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 416) + 16LL))(*(_QWORD *)(a1 + 416));
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  sub_180034C18((__int64 *)(a1 + 544));
  sub_180034C18((__int64 *)(a1 + 552));
  sub_180018090((__int64 *)(a1 + 496));
  sub_180018090((__int64 *)(a1 + 568));
  *(_BYTE *)(a1 + 424) = 1;
  DirectUI::HWNDHost::OnDestroy((DirectUI::HWNDHost *)a1);
}
