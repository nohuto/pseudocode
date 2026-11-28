/*
 * XREFs of sub_180043150 @ 0x180043150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802CFE98 @ 0x1802CFE98 (sub_1802CFE98.c)
 */

__int64 __fastcall sub_180043150(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180114470(96LL, &unk_180704D38);
    v7 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_DWORD *)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 40) = 0LL;
      *(_QWORD *)(v6 + 48) = 0LL;
      *(_QWORD *)(v6 + 56) = -1LL;
      *(_QWORD *)v6 = off_1805B3978;
      *(_QWORD *)(v6 + 64) = 0LL;
      *(_QWORD *)(v6 + 72) = 0LL;
      *(_DWORD *)(v6 + 80) = 0;
      *(_QWORD *)(v6 + 88) = 0LL;
      *(_QWORD *)(v6 + 8) = off_1805B3950;
      *(_DWORD *)(v6 + 16) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch((void *)v7, &stru_1805B3920, a2, a3);
      if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
        sub_1802CFE98((LPVOID)v7);
    }
  }
  return v5;
}
