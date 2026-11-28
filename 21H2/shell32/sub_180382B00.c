/*
 * XREFs of sub_180382B00 @ 0x180382B00
 * Callers:
 *     sub_180382BC0 @ 0x180382BC0 (sub_180382BC0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180386AA8 @ 0x180386AA8 (sub_180386AA8.c)
 */

__int64 __fastcall sub_180382B00(__int64 a1)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  v1 = (IUnknown **)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    sub_180034C18((__int64 *)v1);
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_180386AA8(a1);
    sub_180034C40((__int64 *)(a1 + 48));
  }
  v4 = *(void **)(a1 + 72);
  *(_DWORD *)(a1 + 64) = 0;
  CoTaskMemFree(v4);
  *(_QWORD *)(a1 + 72) = 0LL;
  return 0LL;
}
