/*
 * XREFs of sub_18054C0C0 @ 0x18054C0C0
 * Callers:
 *     sub_18054CCC0 @ 0x18054CCC0 (sub_18054CCC0.c)
 *     sub_18054CDD0 @ 0x18054CDD0 (sub_18054CDD0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054D060 @ 0x18054D060 (sub_18054D060.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18054C0C0(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0x58uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 0;
    v7[4] = &unk_180625E10;
    v7[5] = &unk_18061C350;
    *((_DWORD *)v7 + 12) = 1;
    v7[7] = 0LL;
    *v7 = off_1805F32D8;
    v7[1] = off_1805F3128;
    v7[3] = off_1805F3118;
    *((_DWORD *)v7 + 16) = 1;
    v7[9] = a1;
    *((_DWORD *)v7 + 20) = a2;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 80), 1u);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D34B0, &stru_180636BF8, a3);
    sub_18054D060(v8);
  }
  return v6;
}
