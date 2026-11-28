/*
 * XREFs of sub_18022BCE8 @ 0x18022BCE8
 * Callers:
 *     sub_18022A55C @ 0x18022A55C (sub_18022A55C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022BCE8(__int64 a1)
{
  __int64 result; // rax
  IUnknown *v3; // rcx
  IUnknown *v4; // rcx

  LocalFree(*(HLOCAL *)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 200));
  LocalFree(*(HLOCAL *)(a1 + 208));
  result = sub_180034C40((__int64 *)(a1 + 120));
  v3 = *(IUnknown **)(a1 + 56);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56));
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 16LL))(*(_QWORD *)(a1 + 56));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v4 = *(IUnknown **)(a1 + 64);
  if ( v4 )
  {
    IUnknown_SetSite(v4, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
      *(_QWORD *)(a1 + 64),
      *(unsigned int *)(a1 + 128));
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 16LL))(*(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
