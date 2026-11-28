/*
 * XREFs of sub_18043B680 @ 0x18043B680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18043B680(__int64 a1)
{
  __int64 *v1; // rdi
  IUnknown *v3; // rcx

  v1 = (__int64 *)(a1 + 376);
  *(_BYTE *)(a1 + 424) = 1;
  v3 = *(IUnknown **)(a1 + 376);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 104LL))(*v1);
    sub_180034C40(v1);
  }
  sub_180034C40((__int64 *)(a1 + 368));
  sub_180034C18((__int64 *)(a1 + 360));
  return sub_180109360(a1);
}
