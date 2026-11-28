/*
 * XREFs of ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x1028308E
 * Callers:
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YGPAVTouchCheckBox@DirectUI@@PAVElement@1@@Z @ 0x1028390C (--$element_cast@VTouchCheckBox@DirectUI@@@@YGPAVTouchCheckBox@DirectUI@@PAVElement@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::TouchCheckBox>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::TouchCheckBox::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
