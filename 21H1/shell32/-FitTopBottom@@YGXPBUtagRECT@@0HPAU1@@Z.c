/*
 * XREFs of ?FitTopBottom@@YGXPBUtagRECT@@0HPAU1@@Z @ 0x69CB2722
 * Callers:
 *     ?CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z @ 0x69CB264F (-CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z.c)
 * Callees:
 *     ?GetBestSidePosition@@YGHHHHHHH@Z @ 0x69CB277D (-GetBestSidePosition@@YGHHHHHHH@Z.c)
 */

void __userpurge FitTopBottom(
        int a1@<edx>,
        int a2@<ecx>,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5,
        struct tagRECT *a6)
{
  int v6; // esi
  LONG BestSidePosition; // eax
  int v8; // [esp+0h] [ebp-8h]
  int v9; // [esp+4h] [ebp-4h]

  v6 = a4->bottom - a4->top;
  BestSidePosition = GetBestSidePosition(*(_DWORD *)(a1 + 4), *(_DWORD *)(a1 + 12), a2, v6, v8, v9);
  a4->top = BestSidePosition;
  a4->bottom = v6 + BestSidePosition;
}
