/*
 * XREFs of sub_1802D1920 @ 0x1802D1920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802D0460 @ 0x1802D0460 (sub_1802D0460.c)
 */

__int64 __fastcall sub_1802D1920(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180114470(0x10uLL);
    if ( v6 )
    {
      v6[2] = 1;
      *(_QWORD *)v6 = &off_1805DB2F0;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v5 = QISearch(v6, &stru_1805D0FD0, a2, a3);
      sub_1802D0460(v6);
    }
  }
  return v5;
}
