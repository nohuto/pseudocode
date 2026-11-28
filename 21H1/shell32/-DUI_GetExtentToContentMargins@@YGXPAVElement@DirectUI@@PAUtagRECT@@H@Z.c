/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YGXPAVElement@DirectUI@@PAUtagRECT@@H@Z @ 0x69CF1E6E
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     ?DUI_GetBorderThickness@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1C84 (-DUI_GetBorderThickness@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1F30 (-DUI_GetPadding@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

void __userpurge DUI_GetExtentToContentMargins(
        _DWORD *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        struct tagRECT *a4,
        int a5)
{
  int v7; // eax
  struct tagRECT v8; // [esp+Ch] [ebp-18h] BYREF
  DirectUI::Value *Value; // [esp+1Ch] [ebp-8h] BYREF

  if ( DirectUI::Element::HasBorder(a2) )
  {
    DUI_GetBorderThickness(a2, &v8);
    *a1 += v8.left;
    a1[2] += v8.right;
    a1[1] += v8.top;
    a1[3] += v8.bottom;
  }
  if ( DirectUI::Element::HasPadding(a2) )
  {
    DUI_GetPadding(a2, &v8);
    *a1 += v8.left;
    a1[2] += v8.right;
    a1[1] += v8.top;
    a1[3] += v8.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(
              a2,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
              2,
              0);
    if ( DirectUI::Value::GetType(Value) == 5 && DirectUI::Element::GetOverhang(a2) )
    {
      v7 = (int)abs32(DirectUI::Element::GetFontSize(a2)) / 6;
      *a1 += v7;
      a1[2] += v7;
    }
    CValuePtr::~CValuePtr(&Value);
  }
}
