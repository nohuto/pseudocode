/*
 * XREFs of ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x101CA1F9
 * Callers:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::HWNDElement>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
