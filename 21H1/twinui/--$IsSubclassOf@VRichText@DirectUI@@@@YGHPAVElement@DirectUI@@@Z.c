/*
 * XREFs of ??$IsSubclassOf@VRichText@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x10283054
 * Callers:
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::RichText>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::RichText::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
