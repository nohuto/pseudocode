/*
 * XREFs of sub_18054EBC0 @ 0x18054EBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054E710 @ 0x18054E710 (sub_18054E710.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18054EBC0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = sub_180114470(0x80uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = &off_1805C0928;
    v6[3] = 0LL;
    v6[6] = &unk_180625E60;
    v6[7] = &unk_18061C350;
    *((_DWORD *)v6 + 16) = 1;
    v6[9] = 0LL;
    *v6 = &off_1805F3430;
    v6[1] = off_1805F34E0;
    v6[2] = off_1805F34B0;
    v6[4] = off_1805F3518;
    v6[5] = off_1805F3508;
    *((_DWORD *)v6 + 20) = 1;
    v6[11] = 0LL;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    v6[14] = 0LL;
    *((_DWORD *)v6 + 30) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D34F0, a2, a3);
    sub_18054E710((volatile signed __int32 *)v7);
  }
  return v5;
}
