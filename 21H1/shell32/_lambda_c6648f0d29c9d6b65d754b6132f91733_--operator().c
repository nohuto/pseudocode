/*
 * XREFs of _lambda_c6648f0d29c9d6b65d754b6132f91733_::operator() @ 0x6999E0C2
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___::DoInvoke @ 0x6999E240 (CSafeElementProxy--InvokeHelper__lambda_c6648f0d29c9d6b65d754b6132f91733___--DoInvoke.c)
 * Callees:
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConflictsDialogHWNDElement@@@Z @ 0x69C2FC4C (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConf.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32C55 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM.c)
 */

int __thiscall lambda_c6648f0d29c9d6b65d754b6132f91733_::operator()(_DWORD *this, int a2)
{
  int result; // eax
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), this[1], this[2]);
  result = CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(&v4);
  if ( result >= 0 )
    return IndividualConflictsDialogHWNDElement::SetGlobalItemState(v4, *this, this[1], this[2]);
  return result;
}
