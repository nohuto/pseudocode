/*
 * XREFs of sub_180351BA0 @ 0x180351BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 */

__int64 __fastcall sub_180351BA0(__int64 a1, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, 0LL);
  v3 = *(void **)(a1 + 136);
  *(_DWORD *)(a1 + 144) = 0;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 320);
  *(_QWORD *)(a1 + 136) = 0LL;
  CoTaskMemFree(v4);
  *(_QWORD *)(a1 + 320) = 0LL;
  sub_18035801C(a1 - 328);
  return 0LL;
}
