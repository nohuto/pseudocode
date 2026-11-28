/*
 * XREFs of sub_18054D440 @ 0x18054D440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054BD14 @ 0x18054BD14 (sub_18054BD14.c)
 *     sub_18054CFD0 @ 0x18054CFD0 (sub_18054CFD0.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18054D440(__int64 a1, void **a2)
{
  HRESULT v5; // ebx
  LPVOID v6; // rax
  void *v7; // rbp

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v5 = -2147024882;
    v6 = sub_180114470(0x28uLL);
    if ( v6 )
      v7 = (void *)sub_18054BD14((__int64)v6, a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805D3480, &iid, a2);
      sub_18054CFD0((volatile signed __int32 *)v7);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 16) )
          return (unsigned int)sub_180551F0C(a2);
      }
    }
  }
  return (unsigned int)v5;
}
