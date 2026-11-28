/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0_N000@Z @ 0x69A91469
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A913ED (-_RepositionRectIfRTL@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 */

void __userpurge CDragDropHelper::_RepositionRectIfRTL(
        CDragDropHelper *this@<ecx>,
        int *a2@<edi>,
        struct tagRECT *a3,
        struct tagRECT *a4,
        bool a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  LONG v9; // ebx
  LONG v10; // ecx
  LONG left; // eax
  LONG v12; // esi
  LONG v13; // eax
  LONG v14; // eax

  if ( IsBiDiLocalizedSystemEx((unsigned int)this) )
  {
    CDragDropHelper::_RepositionRectIfRTL(a2, (int *)this, a3, a4);
    if ( a5 )
    {
      v9 = a6->right - a6->left;
      v10 = a8->right - a8->left;
      left = a4->left;
      v12 = a7->right - a7->left;
      a8->left = a4->left;
      v13 = v10 + left;
      a7->left = v13;
      a8->right = v13;
      v14 = v12 + v13;
      a7->right = v14;
      a6->left = v14;
      a6->right = v9 + v14;
    }
  }
}
