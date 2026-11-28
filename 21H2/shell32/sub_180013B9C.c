/*
 * XREFs of sub_180013B9C @ 0x180013B9C
 * Callers:
 *     sub_180013B60 @ 0x180013B60 (sub_180013B60.c)
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180013B9C(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)a1 = &off_1805B0210;
  v2 = *(_QWORD *)(a1 + 1384);
  *(_QWORD *)(a1 + 1384) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *(void **)(a1 + 1288);
  *(_QWORD *)(a1 + 1288) = 0LL;
  if ( v3 )
    sub_180013C5C(v3);
  CloseHandle(*(HANDLE *)(a1 + 1376));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 1432));
  v4 = *(void **)(a1 + 1400);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 24);
  if ( v5 )
    CoTaskMemFree(v5);
}
