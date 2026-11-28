/*
 * XREFs of sub_180012294 @ 0x180012294
 * Callers:
 *     sub_180011CFC @ 0x180011CFC (sub_180011CFC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180012294(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 368) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  v3 = *(void **)(a1 + 352);
  if ( v3 )
  {
    sub_180049370(v3);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  return sub_180012324(a1 + 344, 0LL);
}
