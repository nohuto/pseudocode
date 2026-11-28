/*
 * XREFs of ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A
 * Callers:
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E (-_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AAEJXZ @ 0x69BF2C9A (-_DoPopupMenu@CInfoBar@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x698BE96D (-DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z.c)
 */

int __fastcall DUI_GetElementScreenBounds(DirectUI::Element *a1, struct tagRECT *a2)
{
  int RootRelativeBounds; // ebx
  HWND v4; // eax
  CHWNDView *v6; // [esp+Ch] [ebp-8h] BYREF
  DirectUI::Element *v7; // [esp+10h] [ebp-4h]

  v7 = a1;
  a2->left = 0;
  a2->top = 0;
  a2->right = 0;
  a2->bottom = 0;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, a2);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(v7, &v6);
    if ( RootRelativeBounds >= 0 )
    {
      v4 = (HWND)(*(int (__thiscall **)(CHWNDView *))(*(_DWORD *)v6 + 180))(v6);
      MapWindowPoints(v4, 0, (LPPOINT)a2, 2u);
    }
  }
  return RootRelativeBounds;
}
