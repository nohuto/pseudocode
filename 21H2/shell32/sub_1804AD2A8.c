/*
 * XREFs of sub_1804AD2A8 @ 0x1804AD2A8
 * Callers:
 *     sub_1804AD268 @ 0x1804AD268 (sub_1804AD268.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_180561200 @ 0x180561200 (sub_180561200.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804AD2A8(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    LocalFree(v2);
  }
  v3 = *(void **)(a1 + 40);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    CoTaskMemFree(v3);
  }
}
