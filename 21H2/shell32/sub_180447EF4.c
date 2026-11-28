/*
 * XREFs of sub_180447EF4 @ 0x180447EF4
 * Callers:
 *     sub_180447510 @ 0x180447510 (sub_180447510.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180447EF4(__int64 a1)
{
  __int64 *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  v1 = (__int64 *)(a1 + 360);
  v3 = *(IUnknown **)(a1 + 360);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)(a1 + 16), &riidEvent, 0, v3, (DWORD *)(a1 + 32), 0LL);
    sub_180034C18(v1);
  }
  v4 = *(_QWORD *)(a1 + 344);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  sub_180034C40((__int64 *)(a1 + 344));
  sub_180035558((__int64 *)(a1 + 352));
  v5 = *(IUnknown **)(a1 + 336);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336));
  }
  return sub_180034C40((__int64 *)(a1 + 336));
}
