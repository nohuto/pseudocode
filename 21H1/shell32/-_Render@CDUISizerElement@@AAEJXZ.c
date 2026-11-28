/*
 * XREFs of ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD
 * Callers:
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9A00 (-OnListenedPropertyChanged@CDUISizerElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 *     ?Notify@CDUISizerElement@@UAGJPBG@Z @ 0x698BB6A0 (-Notify@CDUISizerElement@@UAGJPBG@Z.c)
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BC088 (-_ReadVisibleFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ @ 0x698BC321 (-GetSlidesUpAndDown@CDUISizerElement@@QAE_NXZ.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z @ 0x698BED11 (-_ReadSizeFromPropBag@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __thiscall CDUISizerElement::_Render(DirectUI::Element **this)
{
  int v2; // edi
  DirectUI::Element *v4; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v6; // ecx
  struct DirectUI::Element *v7; // [esp+0h] [ebp-14h]
  int *v8; // [esp+0h] [ebp-14h]
  HWND *v9; // [esp+4h] [ebp-10h]
  int *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch] BYREF
  HWND hWnd; // [esp+Ch] [ebp-8h]
  INT value; // [esp+10h] [ebp-4h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v11);
  if ( v2 >= 0 )
  {
    if ( v11 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &value);
      if ( v2 >= 0 )
      {
        value = CDUISizerElement::_ComputeBoundedSize((CDUISizerElement *)this, value);
        DUI_GetElementRootHWND(v7, v9);
        SHLogicalToPhysicalDPI(0, v8, v10);
        v4 = this[43];
        if ( v4 == (DirectUI::Element *)-1 || v4 != (DirectUI::Element *)value )
        {
          this[43] = (DirectUI::Element *)value;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this);
          v6 = this[53];
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v6, value);
            DirectUI::Element::RemoveLocalValue(
              this[53],
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp);
          }
          else
          {
            DirectUI::Element::SetWidth(v6, value);
            DirectUI::Element::RemoveLocalValue(
              this[53],
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
          }
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0, 0, 0x180u);
        }
      }
    }
  }
  return v2;
}
