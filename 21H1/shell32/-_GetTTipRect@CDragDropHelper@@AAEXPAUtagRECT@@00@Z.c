/*
 * XREFs of ?_GetTTipRect@CDragDropHelper@@AAEXPAUtagRECT@@00@Z @ 0x69A90F43
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E (-_ComputeFinalSize@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z @ 0x69A90721 (-_DrawTooltipBg@CDragDropHelper@@AAEXPAUtagRECT@@0J@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z @ 0x69A9079C (-_EnsureDescriptionOnScreen@CDragDropHelper@@AAEXPAUtagRECT@@0@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __thiscall CDragDropHelper::_GetTTipRect(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  int *v4; // [esp+0h] [ebp-Ch]
  int *v5; // [esp+0h] [ebp-Ch]
  int *v6; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 1;
  SHLogicalToPhysicalDPI(&v7, 0, v4, v6);
  SHLogicalToPhysicalDPI((int *)&v6, 0, v5, (int *)7);
  a4->left = a2->left - v7;
  a4->top = a3->top;
  a4->right = (LONG)v6 + a3->right;
  a4->bottom = a3->bottom;
}
