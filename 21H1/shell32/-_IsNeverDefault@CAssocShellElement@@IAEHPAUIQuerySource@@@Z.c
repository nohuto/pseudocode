/*
 * XREFs of ?_IsNeverDefault@CAssocShellElement@@IAEHPAUIQuerySource@@@Z @ 0x69A71196
 * Callers:
 *     ?_DefaultVerbSource@CAssocShellElement@@IAEJPAPAUIQuerySource@@PAPAG@Z @ 0x69A6FCD5 (-_DefaultVerbSource@CAssocShellElement@@IAEJPAPAUIQuerySource@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CAssocShellElement::_IsNeverDefault(CAssocShellElement *this, struct IQuerySource *a2)
{
  return (*(int (__thiscall **)(_DWORD, struct IQuerySource *, _DWORD, const unsigned __int16 *))(*(_DWORD *)a2 + 28))(
           *(_DWORD *)(*(_DWORD *)a2 + 28),
           a2,
           0,
           L"NeverDefault") >= 0;
}
