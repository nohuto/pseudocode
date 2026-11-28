/*
 * XREFs of sub_1805134B0 @ 0x1805134B0
 * Callers:
 *     sub_180514030 @ 0x180514030 (sub_180514030.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1805134B0(__int64 a1)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805F1DD8;
  *(_QWORD *)(a1 + 8) = off_1805F1D98;
  *(_QWORD *)(a1 + 16) = off_1805F1DB8;
  sub_180034C18((__int64 *)(a1 + 56));
  sub_180034C40((__int64 *)(a1 + 80));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    v3 = 0;
    if ( *(int *)(a1 + 88) > 0 )
    {
      do
        sub_180034C18((__int64 *)(*(_QWORD *)(a1 + 96) + 8LL * v3++));
      while ( v3 < *(_DWORD *)(a1 + 88) );
      v2 = *(void **)(a1 + 96);
    }
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, 1LL);
    sub_180034C40((__int64 *)(a1 + 64));
  }
}
