/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x103CCB94
 * Callers:
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall DUI_GetElementRootHWNDElement(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *TopLevel; // eax
  struct DirectUI::Element *v3; // ebx
  int v4; // edi
  int ClassInfoPtr; // eax
  int result; // eax

  *a2 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v3 = TopLevel;
  if ( TopLevel
    && (v4 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)TopLevel + 140))(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v4 + 40))(v4, ClassInfoPtr)) )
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
