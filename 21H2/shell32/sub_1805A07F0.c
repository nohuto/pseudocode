/*
 * XREFs of sub_1805A07F0 @ 0x1805A07F0
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180028898 @ 0x180028898 (sub_180028898.c)
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_1800C8A10 @ 0x1800C8A10 (sub_1800C8A10.c)
 *     sub_1801DDB00 @ 0x1801DDB00 (sub_1801DDB00.c)
 *     sub_1805A0B64 @ 0x1805A0B64 (sub_1805A0B64.c)
 *     sub_1805A4E6C @ 0x1805A4E6C (sub_1805A4E6C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A07F0(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int64 v6; // rdi

  *(_QWORD *)a1 = off_1805BA6E0;
  sub_180028898((void **)(a1 + 40), 0LL);
  sub_180028898((void **)(a1 + 48), 0LL);
  sub_1800C8A10((_TP_TIMER **)(a1 + 64), 0LL);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  if ( a1 != -96 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 96));
  sub_180018090((__int64 *)(a1 + 72));
  v2 = *(_TP_TIMER **)(a1 + 64);
  if ( v2 )
    sub_1801DDB00(v2);
  sub_180042ACC((__int64 *)(a1 + 56));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    sub_1805A4E6C(v3);
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    sub_1805A4E6C(v4);
  v5 = *(void **)(a1 + 8);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      do
        sub_1805A0B64(*(_QWORD *)(a1 + 8) + 8 * v6++);
      while ( v6 < *(_QWORD *)(a1 + 16) );
      v5 = *(void **)(a1 + 8);
    }
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
}
