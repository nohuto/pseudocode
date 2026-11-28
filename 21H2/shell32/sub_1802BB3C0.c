/*
 * XREFs of sub_1802BB3C0 @ 0x1802BB3C0
 * Callers:
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1802BC4E0 @ 0x1802BC4E0 (sub_1802BC4E0.c)
 *     sub_18046FAF0 @ 0x18046FAF0 (sub_18046FAF0.c)
 */

__int64 __fastcall sub_1802BB3C0(__int64 *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx

  sub_180034C40(a1 + 10);
  sub_180034C40(a1 + 13);
  sub_180034C40(a1 + 11);
  v2 = 0;
  v3 = a1 + 2;
  do
  {
    if ( *v3 )
    {
      sub_18046FAF0();
      sub_1802BC4E0(*v3);
      *v3 = 0LL;
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 8 );
  return 1LL;
}
