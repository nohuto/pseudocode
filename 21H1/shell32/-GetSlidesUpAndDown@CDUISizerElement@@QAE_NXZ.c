/*
 * XREFs of ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UAGJXZ @ 0x698B6EA0 (-LayoutInitialized@CDUISizerElement@@UAGJXZ.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z @ 0x69CF136A (-_GetResizeDelta@CDUISizerElement@@AAEJPAH@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CDUISizerElement::GetSlidesUpAndDown(CDUISizerElement *this)
{
  DirectUI::Value *Value; // esi
  char Bool; // bl

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_69801A58, 2, 0);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
