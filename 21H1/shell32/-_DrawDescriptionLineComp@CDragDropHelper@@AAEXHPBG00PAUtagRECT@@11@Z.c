/*
 * XREFs of ?_DrawDescriptionLineComp@CDragDropHelper@@AAEXHPBG00PAUtagRECT@@11@Z @ 0x69A906E0
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z @ 0x69A90657 (-_DrawDescriptionLine@CDragDropHelper@@AAEXHHPBGPBUtagRECT@@@Z.c)
 */

void __thiscall CDragDropHelper::_DrawDescriptionLineComp(
        CDragDropHelper *this,
        int iPartId,
        LPCWSTR pszText,
        LPCWSTR a4,
        LPCWSTR a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, pszText, a6);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 2, a4, a7);
  CDragDropHelper::_DrawDescriptionLine(this, iPartId, 1, a5, a8);
}
