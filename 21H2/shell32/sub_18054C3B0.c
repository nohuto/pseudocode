/*
 * XREFs of sub_18054C3B0 @ 0x18054C3B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054BD14 @ 0x18054BD14 (sub_18054BD14.c)
 *     sub_18054CFD0 @ 0x18054CFD0 (sub_18054CFD0.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054C3B0(__int64 a1, void **a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rax
  void *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x28uLL);
  if ( v5 )
    v6 = (void *)sub_18054BD14((__int64)v5, *(_QWORD *)(a1 + 32));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D3480, &stru_180636BD8, a2);
    sub_18054CFD0(v6);
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 16) )
        return (unsigned int)sub_180551F0C(a2);
    }
  }
  return (unsigned int)v4;
}
