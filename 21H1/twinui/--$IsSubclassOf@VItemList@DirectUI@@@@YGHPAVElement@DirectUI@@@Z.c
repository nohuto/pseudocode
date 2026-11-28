/*
 * XREFs of ??$IsSubclassOf@VItemList@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B35A6
 * Callers:
 *     ??$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z @ 0x102B36A8 (--$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::ItemList>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::ItemList::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
