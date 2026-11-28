/*
 * XREFs of sub_1803C5420 @ 0x1803C5420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C5420(__int64 a1)
{
  int v2; // eax
  int v3; // ecx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32));
  v3 = 0;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    sub_1800544C8(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
    *(_QWORD *)(a1 + 16),
    *(unsigned int *)(a1 + 24));
  return 0LL;
}
