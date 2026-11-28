/*
 * XREFs of ?SetElementSize@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@ABUtagSIZE@@@Z @ 0x69C20C22
 * Callers:
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 * Callees:
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z @ 0x69C20BD6 (-SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z.c)
 */

int __fastcall CopyTileAnimationUtils::SetElementSize(DirectUI::Element *a1, CopyTileAnimationUtils **a2)
{
  CopyTileAnimationUtils *v4; // esi
  const struct DirectUI::PropertyInfo *v5; // eax
  int result; // eax
  CopyTileAnimationUtils *v7; // esi
  const struct DirectUI::PropertyInfo *v8; // eax
  struct DirectUI::Element *v9; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v10; // [esp+0h] [ebp-Ch]
  const struct DirectUI::PropertyInfo *v11; // [esp+4h] [ebp-8h]
  const struct DirectUI::PropertyInfo *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h]
  int v14; // [esp+8h] [ebp-4h]

  v4 = a2[1];
  v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
  result = CopyTileAnimationUtils::SetElementIntValue(v5, a1, v4, v9, v11, v13);
  if ( result >= 0 )
  {
    v7 = *a2;
    v8 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
    return CopyTileAnimationUtils::SetElementIntValue(v8, a1, v7, v10, v12, v14);
  }
  return result;
}
