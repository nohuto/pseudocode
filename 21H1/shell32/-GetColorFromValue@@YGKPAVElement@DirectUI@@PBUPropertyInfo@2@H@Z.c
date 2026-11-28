/*
 * XREFs of ?GetColorFromValue@@YGKPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698BF661
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE (-DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetColorFromValue@@YGKPAVValue@DirectUI@@@Z @ 0x698BF921 (-GetColorFromValue@@YGKPAVValue@DirectUI@@@Z.c)
 */

unsigned int __userpurge GetColorFromValue@<eax>(
        const struct DirectUI::PropertyInfo *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *a4,
        int a5)
{
  DirectUI::Value *Value; // edi
  unsigned int ColorFromValue; // esi
  struct DirectUI::Value *v8; // [esp+0h] [ebp-8h]

  Value = DirectUI::Element::GetValue(a2, a1, 2, 0);
  ColorFromValue = GetColorFromValue(v8);
  DirectUI::Value::Release(Value);
  return ColorFromValue;
}
