/*
 * XREFs of sub_18000CADC @ 0x18000CADC
 * Callers:
 *     sub_18000CAA0 @ 0x18000CAA0 (sub_18000CAA0.c)
 *     sub_1802B87D0 @ 0x1802B87D0 (sub_1802B87D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18000CADC(_QWORD *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx

  *a1 = off_1805AE8E0;
  a1[1] = off_1805AE8A0;
  a1[2] = off_1805AE870;
  a1[3] = off_1805AE850;
  v2 = 0;
  v3 = a1 + 154;
  do
  {
    if ( *v3 )
      ReleaseStgMedium((LPSTGMEDIUM)&a1[3 * (int)v2 + 153]);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 0x24 );
  v4 = a1[5];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = a1[7];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
