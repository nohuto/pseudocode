/*
 * XREFs of ??$IsSubclassOf@VSelector@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x104063FA
 * Callers:
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<DirectUI::Selector>(void *this)
{
  int v1; // edi
  int ClassInfoPtr; // eax

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
  return (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v1 + 40))(v1, ClassInfoPtr);
}
