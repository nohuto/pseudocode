/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A913ED
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z @ 0x69A91469 (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

void __userpurge CDragDropHelper::_RepositionRectIfRTL(
        int *a1@<edi>,
        int *a2@<esi>,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  LONG v5; // ebx
  LONG v6; // esi
  LONG v7; // eax
  LONG v8; // eax
  int *v9; // [esp-Ch] [ebp-14h]
  int *v11; // [esp-8h] [ebp-10h]
  int v12; // [esp+4h] [ebp-4h] BYREF

  if ( IsBiDiLocalizedSystemEx((unsigned int)a2) )
  {
    v5 = a3->right - a3->left;
    v12 = 6;
    v6 = a4->right - a4->left;
    SHLogicalToPhysicalDPI(&v12, 0, a1, a2);
    v7 = a3->left + v12;
    v12 = 2;
    a4->left = v7;
    a4->right = v6 + v7;
    SHLogicalToPhysicalDPI(&v12, 0, v9, v11);
    v8 = a4->right + v12;
    a3->left = v8;
    a3->right = v5 + v8;
  }
}
