/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x698BE96D
 * Callers:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetClassInfoW@CHWNDView@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996D260 (-GetClassInfoW@CHWNDView@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 */

int __fastcall DUI_GetElementRootHWNDElement(DirectUI::Element *a1, CHWNDView **a2)
{
  CHWNDView *TopLevel; // eax
  CHWNDView *v3; // edi
  struct DirectUI::IClassInfo *(__thiscall *v4)(CHWNDView *__hidden); // esi
  struct DirectUI::IClassInfo *ClassInfoW; // eax
  struct DirectUI::IClassInfo *v6; // ebx
  int ClassInfoPtr; // eax
  int result; // eax

  *a2 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v3 = TopLevel;
  if ( TopLevel
    && ((v4 = *(struct DirectUI::IClassInfo *(__thiscall **)(CHWNDView *__hidden))(*(_DWORD *)TopLevel + 140),
         v4 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v4(TopLevel))
      : (ClassInfoW = CHWNDView::GetClassInfoW(TopLevel)),
        v6 = ClassInfoW,
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__thiscall **)(struct DirectUI::IClassInfo *, int))(*(_DWORD *)v6 + 40))(v6, ClassInfoPtr)) )
  {
    result = 0;
  }
  else
  {
    result = -2147467259;
    v3 = 0;
  }
  *a2 = v3;
  return result;
}
