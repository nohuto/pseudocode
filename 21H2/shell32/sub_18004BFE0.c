/*
 * XREFs of sub_18004BFE0 @ 0x18004BFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802AF750 @ 0x1802AF750 (sub_1802AF750.c)
 */

__int64 __fastcall sub_18004BFE0(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(32LL, &unk_180704D38);
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 24) = 1;
    *(_QWORD *)v5 = off_1805B41B8;
    *(_QWORD *)(v5 + 8) = off_1805B4170;
    *(_QWORD *)(v5 + 16) = off_1805B4150;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch((void *)v6, &stru_1805B4250, a2, a3);
    if ( _InterlockedExchangeAdd(v6 + 6, 0xFFFFFFFF) == 1 )
      sub_1802AF750(v6, 1LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
